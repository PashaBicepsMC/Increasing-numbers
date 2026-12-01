#include <iostream>
using namespace std;

int main(){
    
    float numbers [5];
    for(int i = 0 ; i < 5; i++){
    cout << "Enter number " << i + 1 << ": ";
    cin >> numbers[i];

    }
    
    float summa = 0;
    float min = numbers[0];
    for(int i = 0; i < 5; i++){
        summa += numbers[i];
        if (numbers[i] < min) 
            min = numbers[i];
        
    }
    cout << "Summa: " << summa << endl;
    cout << "Min: " << min << endl;
    
    for (int i = 0; i < 5 - 1; i++) {
        for (int j = 0; j < 5 - 1 - i; j++) {
            if (numbers[j] > numbers[j + 1]) {
                float temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }

    cout << "Numbers in increasing order: ";
    for (int i = 0; i < 5; i++)
        cout << numbers[i] << (i < 4 ? " " : "\n");
        
    



    return 0;
}
