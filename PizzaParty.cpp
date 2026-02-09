#include <iostream>
using namespace std;

int main()
{
    int people;
    int slicesPerPizza;
    int slicesPerPerson;

    cout << "How many people are attending the party? ";
    cin >> people;

    cout << "How many slices are in a pizza? ";
    cin >> slicesPerPizza;

    cout << "How many slices will each person eat? ";
    cin >> slicesPerPerson;

    int totalSlicesNeeded = people * slicesPerPerson;
    int pizzasNeeded = totalSlicesNeeded / slicesPerPizza;

    if (totalSlicesNeeded % slicesPerPizza != 0)
    {
        pizzasNeeded++;
    }

    int leftoverSlices = (pizzasNeeded * slicesPerPizza) - totalSlicesNeeded;

    cout << "You will need to order " << pizzasNeeded << " pizzas." << endl;
    cout << "There will be " << leftoverSlices << " leftover slices." << endl;

   
}
