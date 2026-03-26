#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

long long comp = 0, swaps = 0;

bool isSorted(vector<int>& a){
    for(int i=0;i<a.size()-1;i++){ comp++; if(a[i]>a[i+1]) return false; }
    return true;
}

void shuffle(vector<int>& a){
    for(int i=0;i<a.size();i++){
        int j = rand()%a.size();
        swap(a[i],a[j]); swaps++;
    }
}

int main(){
    srand(time(0));
    int n; cout<<"Enter size: "; cin>>n;
    vector<int> a(n);
    cout<<"Enter numbers:\n";
    for(int i=0;i<n;i++) cin>>a[i];

    int attempts=0;
    while(!isSorted(a) && attempts<20000){ shuffle(a); attempts++; }

    cout<<"Sorted (or stopped): ";
    for(int x:a) cout<<x<<" ";

    cout<<"\nComparisons: "<<comp<<"\nSwaps: "<<swaps;
    return 0;
}
