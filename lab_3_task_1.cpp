#include <iostream>

using namespace std;

int main(){
    int n, num, sum=0;
    cout <<"Vvedite kolichestvo n:";
    cin>>n;
    cout<<"vvedite" <<n<< "celih chisel: ";
for (int i = 0; i < n; i++){
    cin >> num;
    if (num % 2 != 0){
        sum += num;
    }
}
    cout<<"summa nechetnih elementov: "<<sum<<endl;
    for(int i=1;i<=n;i+=2){
    cin>>num;
    if(num%2 !=0){
        sum+=i;
    }
}
cout<<"summa nechetnih elementov"<<sum<<endl;
return 0;
}
