

#include <iostream>

using namespace std;


void MyStrCopy(char* dest, const int size_dest, char* source)/// h e '\0'
{
    int s_len = strlen(source);

    if (size_dest < s_len + 1)
        return;

    for (int i = 0; i <= s_len; i++)
        dest[i] = source[i];

}

void main()
{
 

    //int arr_int[] = {1,2,3,4};
    //cout << arr_int << endl;

   

    // 1.  Строки представляются в виде массива элементов типа char. Это означает, что символы строки 
    // можно представить расположенными в соседних ячейках памяти - по одному символу в ячейке. Но 
    // массив символов - не всегда строка.

    // Строковая константа - это последовательность из нуля или более символов, заключенных в 
    // кавычки. Кавычки не являются частью строковой константы, а служат только для ее ограничения.

    // Нуль-терминированная строка - это набор символов, заканчивающийся символом '\0'.

    // Варианты инициализации строк.

    //const int size = 6;
    //char str1[size] = { 'C', '+', '+', 'S', 't', '\0' };

    //cout << "strlen(str1): " << strlen(str1) << endl;


    //char str2[] = { 'H', 'e', 'l', 'l', 'o', '\0' };///  h


    //char str[size] = {};/////  strlen=0

    //str2[0] = 'h';

    //cout << str2 << endl;

   
    //const int size3 = 7;
    //char str3[size3] = "Hello";
    //char str4[] = "HelloHello4";

    // Варианты вывода строк.
    //cout << "str1: "<<endl;
    //for (int i = 0; i < size-1; i++)
    //{
    //    cout << str1[i]<<endl;
    //}
    //cout << endl;

    // Если попытаться вывести указатель на массив типа char через команду cout, то будет выведет 
    // не адрес, который содержится в указателе, а последовательность символов, на которую он 
    // указывает, до завершающего символа '\0'.
  //cout << "str2: " << str2 << endl;
  //cout << "str3: " << str3 << endl;
  //cout << "str4: " << str4 << endl;

  /// str3 = "Hello3";/////Error   попітка приравнять константніе указатели/адреса
  ///str3 = str1;///// Error  попітка приравнять константніе указатели/адреса

  /////  Array string copy

  /*for (int i = 0; i < size; i++)
  {
      str2[i] = str1[i];
  }


  cout << str2 << endl;


    strcpy_s(str3, size3, "Hello3");*/
   // strcpy_s(str3, size3, str4);//////////error если не поещаемся!!!!!!!!!!!!!!!!!!!!!!!!

    //str3[0] = 'h';/////  редактирование ок

    //cout << "str3: " << str3 << endl;


    //2. Символьный массив без нуль-терминатора
    /*const int size = 15;
    char str5[size] = { 'H', 'e', '\0', 'l', 'o', '\0' };*/
    //char str6[5] = { 'H', 'e', 'l', 'l', 'o' };


    ////// C++

    //str5[0] = 'C';
    //str5[1] = '+';
    //str5[2] = '+';
    //str5[3] = '\0';



   //cout << str5<<endl;////будет выводить все что в памяти пока не наткнется на '\0'
    //cout << str6<<endl;
    /////strlen(str) - длина строки, количество символов до '\0'
    /////Размер буфера - размер массива в памяти size массива
    //cout << strlen(str6) << endl;/////  количество символов до '\0'
   // cout << strlen(str5) << endl;/////  количество символов до '\0'

    /////////////////////////////////////////////////////////////////////////////////
    ///  
///// source
    const int size = 15;
    char str7[size] = { 'H', 'e', '\0', 'l', 'o', '\0' }; 

/////dest
    const int size_l = 3;///   strlen =2  +  \0
   char login[size_l];


    strcpy_s(login, size_l, str7);
    cout << login << endl;


    MyStrCopy(login, size_l, str7);
    cout << login << endl;
}