/*// 1- calcule a soma de todos os números ímpares entre 1 e 100. //
#include <iostream>
using namespace std;
int main(){
	int soma = 0;
    for(int num = 1; num <= 100; num++){
      if(num % 2 != 0){
		soma =+ num;
		cout << num << "Seu número ímpar"<< endl;
	}
	else{
        cout << num << "Seu número é par"<< endl;	
	}
    }
    
    cout << "Soma de todos os números ímpares são: "<< soma << endl;
    return 0; 
}
*/

/*// 2-crie um jogo simples: o programa define um número secreto entre 1 e 10 e o usuário deve adivinhar se é maior ou menor//
#include <iostream>
#include <cstdlib>  // Para rand() e srand()
#include <ctime>    // Para time()

using namespace std;

int main() {
    srand(time(0)); // aleatória
    int num = rand() % 10 + 1, tentativa;
    
    for(int i = 4; i > 0; --i) {
        cout << "Tente adivinhar, número entre 1 e 10. Você tem " << i << " tentativas : ";
        cin >> tentativa;
        
        if(tentativa == num) {
            cout << "Acertou!\n";
            return 0;
        } else {
            cout << (tentativa < num ? "Maior" :  "Menor") << "!\n"; //ou
        }
    }
    
    cout << "Você perdeu! O número era " << num << ".\n";
    return 0;
}


*/
 /*//3- mostre todos os números pares de 1 a 50//
#include <iostream>
using namespace std; 
int main(){
	
	for(int num = 1; num <= 50; num++){
		
		if(num % 2 == 0){
			cout<< num << "Seu número é par"	<< endl;	}
			
		else{
			cout << num << "é ímpar" << endl;
		}
		
	}
	return 0 ;
}
*/
