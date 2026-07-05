#include <iostream>
#include <string>
using namespace std;

void interface(){
  cout << "===== КОНВЕРТЕР ВАЛЮТ ===== " << endl;
  
  cout << "1 - Доллары -> Драмы " << endl;
  cout << "2 - Драмы -> Доллары " << endl;
  cout << "3 - Евро -> Драми " << endl;
  cout << "4 - Драми -> Евро " << endl;
  cout << "0 - Выход " << endl;

}

 void choose(){
  int chose, sum, result;
  int bucks = 370;
  int evro = 415;
 
   cout << "Выберете действе: ";
   cin >> chose;
  
    if(chose == 1){
     cout << "Введите сумму в долларах: ";
     cin >> sum;      
     result = sum * bucks;    
     cout << "Вы ввели :" << sum << endl; 
     cout << result;                     
   }else if(chose == 2){
     cout << "Введите сумму в драмах: ";
     cin >> sum;     
     result = sum / bucks;                         
     cout << "Вы ввели :" << sum << endl; 
     cout << result;                     
    }else if(chose == 3){      
     cout << "Введите сумму в евро: ";
     cin >> sum; 
     result = sum * evro;  
     cout << "Вы ввели :" << sum << endl; 
     cout << result;                     
    }else if(chose == 4){
     cout << "Введите сумму в драмах: ";
     cin >> sum;   
     result = sum / evro;
     cout << "Вы ввели :" << sum << endl; 
     cout << "Результат:"  << result;                     
    }else{
      return;
    }

}

int main(){
 setlocale(LC_ALL, "RU");
  interface();
  choose();
 return 0;
}
