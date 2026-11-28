
;
// Primitive helper utilities, clamping, and screen control


#include<iostream>
#include "util.h"
using namespace std;


int clampInt(int val, int minVal, int maxVal){
   if (val<minVal) return minVal;
   if (val>maxVal) return maxVal;               
   return val;
}

void trimWhitespace(char* str){
    if (str==nullptr)
       return;
    
 int array_entry = 0 ;
 while (str[array_entry] != '\0' && (str[array_entry] == ' ' || str[array_entry] == '\t' || str[array_entry] == '\r' || str[array_entry] == '\n'))
 {
  array_entry++;
 }
  int len = 0;
  while (str[len]!='/0')
  {
    str[len];
  }

 

}


bool stringEquals(const char* a, const char* b){
    int i=0; 
        while(a[i]!='\0' && b[i]!='\0'){
            if (a[i]!=b[i]) return false;
            i++;
        }
    return a[i]=='\0' && b[i]=='\0';
}


void printHeader(const char* title){
    cout << "===========================================\n";
    cout << " " << title << "\n";
    cout << "===========================================\n";


}


void clearScreen(){

    for (int i=0; i<50; i++) 
    cout << "\n";

}



