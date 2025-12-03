#include <iostream>

void printMenu()
{
  std::cout << "1 -> Deposer de l'argent" << std::endl;
  std::cout << "2 -> Retirer de l'argent" << std::endl;
  std::cout << "3 -> Afficher le solde" << std::endl;
  std::cout << "4 -> Travailler" << std::endl;
  std::cout << "5 -> Depenser" << std::endl;
  std::cout << "6 -> Quitter" << std::endl;
}

enum state
{
  idle = 0,
  deposit = 1,
  withdraw = 2,
  balance = 3,
  work = 4,
  spend = 5,
  quit = 6
};

void depositAmount(int &account, int &pocket, int amount)
{
  if (pocket < amount)
  {
    std::cout << "Tu n'a pas assez d'argent en poche pour deposer cette somme";
    return;
  }
  pocket -= amount;
  account += amount;
}

void withdrawAmount(int &account, int &pocket, int amount)
{
  if (account < amount)
  {
    std::cout << "Tu n'a pas assez d'arget pour retirer cette somme";
    return;
  }
  account -= amount;
  pocket += amount;
}

void workJob(int &pocket)
{
  pocket += 500;
  std::cout << "Vous venez de gagner 500e au travail \n";
}

void spendMoney(int &pocket, int amount) {
  if(pocket < amount) {
    std::cout << "Vous n'avez pas assez d'argent en poche pour depenser ce motant";
    return;
  }
  pocket -= amount;
  std::cout << "Vous venez de depenser " << amount << "e" << std::endl;
}

void showBalance(int &account, int &pocket)
{
  std::cout << "===================" << std::endl;
  std::cout << "Compte : " << account << "e" << std::endl;
  std::cout << "Poche : " << pocket << "e" << std::endl;
  std::cout << "===================" << std::endl;
}

int main(int argc, char const *argv[])
{
  int accountBalance;
  int pocketBalance = 0;
  bool running = true;

  int appState;

  std::cout << "Globank \n";
  std::cout << "Indiquez votre solde en banque : \n";
  std::cin >> accountBalance;
  std::cout << "Montant : " << accountBalance;

  printMenu();
  std::cin >> appState;

  while (running)
  {
    switch (appState)
    {
    case deposit:
      int depAmount;
      std::cout << "Indiquez le montant que vous voulez deposer: " << std::endl;
      std::cin >> depAmount;
      appState = 0;

      depositAmount(accountBalance, pocketBalance, depAmount);
      break;

    case withdraw:
      int withAmount;
      std::cout << "Indiquez le montant que vous voulez deposer: \n";
      std::cin >> withAmount;
      appState = 0;

      withdrawAmount(accountBalance, pocketBalance, withAmount);
      break;

    case balance:
      showBalance(accountBalance, pocketBalance);
      appState = 0;
      break;

    case work:
      workJob(pocketBalance);
      appState = 0;
      break;

    case spend:
      int spendAmount;
      std::cout << "Indiquez le montant que vous voulez depenser: \n";
      std::cin >> spendAmount;
      appState = 0;

      spendMoney(pocketBalance, spendAmount);
      break;

    case quit:
      std::cout << "Fermeture en cours ..." << std::endl;
      running = false;
      break;

    default:
      printMenu();
      std::cin >> appState;
      break;
    }
  }

  return 0;
}
