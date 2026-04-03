#include<iostream>
using namespace std ;
void reverseArray(int arr[],int st , int end, int n) {
     while(st<=end) {
        int temp = arr[st];
        arr[st] = arr[end];
        arr[end] = temp;
        st++;
        end--;
    }
    cout<<"Array Revese : ";
    for(int i = 0 ; i < n ; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;


}
void largestElement(int arr[] , int n) {
    int large = arr[0];
    for(int i = 0 ; i < n ; i++){
        if(arr[i] > large){
            large = arr[i];
        }
    }
    cout<<"Largest element is = "<<large<<endl;

}
void smallestElement(int arr[] , int n) {
    int small = arr[0];
    for(int i = 0 ; i < n ; i++) {
        if(arr[i] < small) {
            small = arr[i];
        }
    }
    cout<<"Smallest element is  = "<<small<<endl;

}
void secondlargest(int arr[] , int n) {
    int large = arr[0];
    int secLarge = INT16_MIN;
    for(int i = 0 ; i < n ; i++) {
        if(arr[i] > large) {
            secLarge = large;
            large = arr[i];
        }
        else if(arr[i] < large && arr[i] > secLarge){
            secLarge = arr[i];
        }
    }
    cout<<"second largest element is = "<<secLarge<<endl;
}
void secSmallest(int arr[] , int n) {
    int small = arr[0];
    int secSmall = INT16_MAX;
    for(int i = 0 ; i < n ; i++) {
        if(arr[i] < small) {
            secSmall = small;
            small = arr[i];
        }
        else if(arr[i] > small && arr[i] < secSmall){
            secSmall = arr[i];
        }
    }
    cout<<"second samllest element is = "<<secSmall<<endl;
}
int arrayIsSorted(int arr[] , int n){
    for(int i = 1 ; i < n ; i++){
        if(arr[i] >= arr[i-1]){
            return false;

        }
    
    }
    return true;
        
}
int main () {
    int n ;
    cin>>n;
    int arr[n];
    for(int i = 0; i< n ; i++) {
        cin>>arr[i];
    }
    largestElement(arr , n);
    smallestElement(arr , n);
    secondlargest(arr , n);
    secSmallest(arr , n);
    reverseArray(arr , 0 , n-1,n);

    if(arrayIsSorted(arr , n)){
        cout<<"Array is Sorted";
    }
    else{
        cout<<"Array is not Sorted";
    }

        


return 0 ;
}