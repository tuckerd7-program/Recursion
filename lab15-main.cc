#include <vector>
#include <string>
#include <iostream>

using namespace std;

// TODO: Create a recursive function to enumerate all permutations of the itemlist
void PrintPermutations(const vector<string> &inPermList, const vector<string> inItemList) {
}


int main() {
    vector<string> itemList;
    vector<string> permList;
    string item = "";

    // Get a list of items
    cout << "Enter item names: ";
    cin >> item;
    while (item != "DONE") {
	    if (item != "DONE") {
            itemList.push_back(item);
            cin >> item;
        }
    }
   
    // Permute those items
    PrintPermutations(permList, itemList);

    return 0;
}
