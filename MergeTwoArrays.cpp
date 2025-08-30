#include<iostream>
#include<vector>
using namespace std;


void MergeSort(vector<int>& A, int m, vector<int>& B, int n) 
{
        int idx=(m+n)-1,i=m-1,j=n-1;
        while(i>=0 && j>=0)
        {
           if(A[i]<=B[j])
           {
            A[idx]=B[j];
            idx--;
            j--;
           }
           else {
            A[idx]=A[i];
            idx--;
            i--;
           }
        }
        while(j>=0)
        {
            A[idx]=B[j];
            idx--;
            j--;
            
        }

      
}

int main()
{
    vector<int> A={1,2,3,0,0,0}, B={2,5,6};
    int m=3,n=3;
    MergeSort(A,m,B,n);
    
    return 0;

}