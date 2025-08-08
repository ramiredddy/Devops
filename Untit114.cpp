#include <iostream>
using namespace std;
void Input(int arr[],int size) {
	for(int i=0; i<size; i++) {
		cout<<"enter the "<<i+1<<"th element: ";
		cin>>arr[i];
	}
}
void MinMax(int a[],int i,int j,int &max,int &min) {
	if(i==j) min = max = a[i];
	else if(i==j-1) {
		if(a[i]>a[j]) {
			max = a[i];
			min = a[j];
		} else {
			max = a[j];
			min = a[i];
		}
	} else {
		int mid = (i+j)/2;

		MinMax(a,i,mid,max,min);
		int max1=0,min1=0;
		MinMax(a,mid+1,j,max1,min1);

		if(max1>max) max = max1;
		if(min1<min) min = min1;
	}
}
int main() {
	int size;
	cout<<"enter the size of array: ";
	cin>>size;
	if(size<=0) {
		cout<<"invalid size";
		return 1;
	}
	int *a = new int[size];
	int min=0,max=0;
	Input(a,size);
	MinMax(a,0,size-1,max,min);
	cout<<"max and min of array elements are: "<<max<<","<<min;
	return 0;
}
