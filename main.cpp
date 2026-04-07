#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>

using namespace std;

string EntertheString(){
string word;

cout << "Pleas Enter Full String: \n\n";

getline(cin,word);
return word;

}


void countLetters(string word){

 bool isFirstLetter = true;

cout << "\nTrans The First Letter of each Word to small Letter:\n\n";

for (short i=0;i<word.length();i++){
      if(word[i]!=' '&&isFirstLetter)
          {
            word[i] = tolower(word[i]);
          }

            isFirstLetter = (word[i]==' '? true : false);


      }    cout << word << endl;
                                  }

int main(){



countLetters(EntertheString());
}
