#include<iostream>
using namespace std;

int main(){

	int arr[6];
	for(int i=0;i<6; i++){
		cin>>arr[i]; 
	}

	int sintu=0,mintu=0,pintu=5;
	while(mintu<=pintu){
       if(arr[mintu]==0){
		   swap(arr[mintu],arr[sintu]);
		   mintu++;
		   sintu++;
	   }
	   else if(arr[mintu]==1){
		   mintu++;
	   }
	   else{
		   swap(arr[mintu],arr[pintu]);
		   pintu--;
	   }
	   }

	for(int i=0;i<6;i++){
		cout<<arr[i]<<" ";
	}
	return 0;
}

