#include <iostream>
using namespace std;

void moonNumbers(int low, int high) {
    int count = 0;
    for(int i=low;i<=high;i++){
        int digitSum = 0;
        int num=i;
        while(num>0){
            digitSum+=num%10;
            num/=10;
        }
        if(i%digitSum==0){
            count++;
        }
    }
    cout << count << endl;
}

int main(){
    int low, high;
    cin >> low >> high;
    moonNumbers(low, high);
    system("pause");
    return 0;
}