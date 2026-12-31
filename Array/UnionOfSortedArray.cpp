#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    vector <int> arr1 = {1,1,2,3,4,5};
    vector <int> arr2 = {1,2,3,4,5,6};
    vector <int> unionArr;

    /*
    // Brute force approch
    set <int> s;
    for(int i=0; i<arr1.size(); i++){
        s.insert(arr1[i]);
    }
    for(int i=0; i<arr2.size(); i++){
        s.insert(arr2[i]);
    }
    for (auto it=s.begin(); it!=s.end(); it++){
        unionArr.push_back(*it);
    }
    */

    //Optimized approach
    int i=0, j=0;
    while(i<arr1.size() && j<arr2.size()){
        if (arr1[i]>=arr2[j]){
            if(unionArr.empty() || arr2[j]!=unionArr.back()){
                unionArr.push_back(arr2[j]);
            }
                j++;
        }else{
            if(unionArr.empty() || arr1[i]!=unionArr.back()){
                unionArr.push_back(arr1[i]);
            }
                i++;
        }
    }
    while(i<arr1.size()){
        if (unionArr.empty() || arr1[i]!=unionArr.back()){
            unionArr.push_back(arr1[i]);
        }
        i++;
    }
    while(j<arr2.size()){
        if (unionArr.empty() || arr2[j]!=unionArr.back()){
            unionArr.push_back(arr2[j]);
        }
        j++;
    }

    for (int i=0; i<unionArr.size(); i++){
        cout<<unionArr[i]<<" ";
    }
    return 0;
}