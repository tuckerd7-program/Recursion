#include <vector>
#include <string>
#include <iostream>

using namespace std;

// TODO: Create a recursive function to enumerate all permutations of the itemlist
void PrintPermutations(const vector<string> &inPermList, const vector<string> &inItemList) {
	if (inItemList.size() == 0) {
           for (auto item: inPermList) {
               cout << item << " ";
           }
           cout << endl;
        }
        else {
           for (int idx=0; idx<inItemList.size(); idx++) {
              vector<string> tmpPermList(inPermList);
              vector<string> tmpItemList(inItemList);
           //add the idx item to the perm list
       	      tmpPermList.push_back(inItemList[idx]);
          //remove that name from the namelist ( erase () method.. it needs iterators)
              tmpItemList.erase(tmpItemList.begin() + idx);
              PrintPermutations(tmpPermList, tmpItemList);
            }
        }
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
