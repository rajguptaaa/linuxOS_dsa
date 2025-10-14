/*
#include<iostream>
#include <iomanip>
using namespace std;

int main(){
    int a = 5, b = 2;
    float c = a / b;
    cout<<float(c)<<endl; // 2
    // cout << fixed << setprecision(1) << c << endl; //2.0
    return 0;
}
*/

/* 
You are given a function.
int CheckPassword(char str[], int n);
The function accepts string str of size n as an argument. Implement the function which returns 1 if given string str is valid password else 0.
str is a valid password if it satisfies the below conditions.

– At least 4 characters
– At least one numeric digit
– At Least one Capital Letter
– Must not have space or slash (/)
– Starting character must not be a number
Assumption:
Input string will not be empty.

Example:

Input 1:
aA1_67
Input 2:
a987 abC012

Output 1:
1
Output 2:
0

#include<iostream>
using namespace std;

int checkPassword(string str){
    int n = str.length();
    if(n < 4) return 0;

    if (str[0] >= '0' && str[0] <= '9') return 0;

    int i = 0, num =0, cap = 0;
    while(i < n){
        if(str[i] == ' ' || str[i] == '/') return 0;
        
        if(str[i] >= 65 && str[i] <= 90) cap++;

        if (str[i] >= '0' && str[i] <= '9') num++;

        i++;
    }
    return cap > 0 && num > 0;
}
int main(){
    string str;
    getline(cin, str);
    cout<<checkPassword(str)<<endl;
    return 0;
}

*/

/*
int findCount(int arr[], int length, int num, int diff);
The function accepts an integer array ‘arr’, its length and two integer variables ‘num’ and ‘diff’. Implement this 
function to find and return the number of elements of ‘arr’ having an 
absolute difference of less than or equal to ‘diff’ with ‘num’.
Note: In case there is no element in ‘arr’ whose absolute difference with ‘num’ is less than or equal to ‘diff’, return -1.
Example:
Input:
arr: 12 3 14 56 77 13
num: 13
diff: 2
Output:
3
Explanation:
Elements of ‘arr’ having absolute difference of less than or equal to ‘diff’ i.e. 2 with ‘num’ i.e. 13 are 12, 13 and 14.

#include<iostream>
#include<vector>
using namespace std;

int findCount(int arr[], int length, int num, int diff){
    int count = 0;
    for(int i = 0; i<length; i++){
        if(abs(num - arr[i]) <= diff) count++;
    }
    return count > 0 ? count : -1;
}

int main(){
    int arr[6]= {12,3,14,56,77,13};
    cout<<findCount(arr, 6, 13, 4)<<endl;
    return 0;
}
*/

/*
Implement the following Function 
def differenceofSum(n. m)
The function accepts two integers n, m as arguments Find the sum of all numbers in range from 1 to m(both inclusive) 
that are not divisible by n. 
Return difference between sum of integers not divisible by n with sum of numbers divisible by n.
Assumption:
n>0 and m>0
Sum lies between integral range
Example
Input
n:4
m:20
Output
90
Explanation
Sum of numbers divisible by 4 are 4 + 8 + 12 + 16 + 20 = 60
Sum of numbers not divisible by 4 are 1 +2 + 3 + 5 + 6 + 7 + 9 + 10 + 11 + 13 + 14 + 15 + 17 + 18 + 19 = 150
Difference 150 – 60 = 90

#include<iostream>
using namespace std;
int sumDiff(int n, int m){
    int sum1 =0, sum2 = 0;
    for(int i=1; i<=m; i++){
        if(i % n == 0) sum1 += i;
        else sum2 += i;
    }
    return sum2 - sum1;
}
int main(){
    int n = 4;
    int m = 20;
    cout<<sumDiff(n ,m)<<endl;
    return 0;
}
*/

/*
You are required to implement the following Function 
def LargeSmallSum(arr)
The function accepts an integers arr of size ’length’ as its arguments you are required to return the 
sum of second largest  element from the even positions and second smallest from the odd position of given ‘arr’
Assumption:
All array elements are unique
Treat the 0th position as even
NOTE
Return 0 if array is empty
Return 0, if array length is 3 or less than 3
Example
Input
arr:3 2 1 7 5 4
Output
7
Explanation
Second largest among even position elements(1 3 5) is 3
Second smallest among odd position element(2 4 7) is 4
Thus output is 3+4 = 7


#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int largeSmallSum(vector<int>& arr){

    int n = arr.size();
    if(n <= 3) return 0;

    vector<int> even;
    vector<int> odd;

    for(int i=0; i<n; i++){
        if(i % 2 == 0) even.push_back(arr[i]);
        else odd.push_back(arr[i]);
    }

    sort(even.begin(), even.end());
    sort(odd.begin(), odd.end());

    int e = even.size();

    return even[e-2] + odd[1];
}


int main(){
    vector<int> arr = {3,2,1,7,5,4};
    cout<<largeSmallSum(arr)<<endl;
    return 0;
}
*/

/*
Implement the following Function
def ProductSmallestPair(sum, arr)
The function accepts an integers sum and an integer array arr of size n.
Implement the function to find the pair, (arr[j], arr[k]) where j!=k, 
Such that arr[j] and arr[k] are the least two elements of array (arr[j] + arr[k] <= sum) and return the product of element of this pair
NOTE
Return -1 if array is empty or if n<2
Return 0, if no such pairs found
All computed values lie within integer range
Example
Input
sum:9
size of Arr = 7
Arr:5 2 4 3 9 7 1
Output
2
Explanation
Pair of least two element is (2, 1) 2 + 1 = 3 < 9, Product of (2, 1) 2*1 = 2. Thus, output is 2

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int productSmallestPair(int sum, vector<int>& arr){
    int n = arr.size();
    if(n <=2) return -1;
    sort(arr.begin(), arr.end());
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]+arr[j] <= sum) return arr[i]* arr[j];
        }
    }
    return -1;
}

int main(){
    // vector<int> arr= {5,2,4,3,9,7,1};
    vector<int> arr = {9,8,3,-7,3,9};
    cout<<productSmallestPair(4, arr)<<endl;
    return 0;
}

#include<bits/stdc++.h>
using namespace std;
string moveHypen(string s, int n){
    int count = 0;
    for(int i=0; i<n; i++){
        if(s[i]=='-'){
            count++;
            s.erase(i, 1);
        }
    }
    string res = "";
    while(count--){
        res += "-";
    }
    return res+s;
}

int main(){
    string s;
    cin >> s;
    int n = s.size ();
    cout <<moveHypen(s, n)<<endl;
    return 0;
}

*/

/*
Problem Statement

A carry is a digit that is transferred to left if sum of digits exceeds 9 while adding two numbers from 
right-to-left one digit at a time
You are required to implement the following function.
Int NumberOfCarries(int num1 , int num2);
The functions accepts two numbers ‘num1’ and ‘num2’ as its arguments. You are required to calculate and r
eturn  the total number of carries generated while adding digits of two numbers ‘num1’ and ‘ num2’.

#include<iostream>
using namespace std;

int numberOfCarries(int num1, int num2){
    int sum = 0, p, q, carry, count = 0;
    while(num1 != 0 && num2 != 0){
        p = num1 % 10;
        q = num2 % 10;
        sum = p + q + carry;
        if(sum > 9){
            carry = 1;
            count++;
        }else{
            carry = 0;
        }
        num1 = num1 / 10;
        num2 = num2 / 10;
    }
    while(num1 != 0){
        p = num1 % 10;
        sum = carry + p;
        if(sum > 9){
            carry = 1;
            count++;
        }else{
            carry = 0;
        }
        num1 = num1 / 10;
    }
    while(num2 != 0){
        q = num2 % 10;
        sum = carry + p;
        if(sum > 9){
            carry = 1;
            count++;
        }else{
            carry = 0;
        }
        num2 = num2 / 10;
    }
    return count;;
}

int main(){
    cout<<numberOfCarries(23, 563)<<endl;
    return 0;
}
*/

/*
You are given a function,
Void ReplaceCharacter(Char str[], int n, char ch1, char ch2);
The function accepts a string  ‘ str’ of length n and two characters ‘ch1’ and ‘ch2’ as its arguments.
Implement the function to modify and return the string ‘ str’ in such a way that all occurrences of ‘ch1’ 
in original string are replaced by ‘ch2’ and all occurrences of ‘ch2’  in original string are replaced by ‘ch1’.
Assumption: String Contains only lower-case alphabetical letters.
Note:
Return null if string is null.
If both characters are not present in string or both of them are same , then return the string unchanged.
Example:
Input:
Str: apples
ch1:a
ch2:p
Output:
paales
*/

#include<iostream>
#include<string>
#include<cctype>
#include<algorithm>
using namespace std;

void replaceChar(string str, char c1, char c2){
    int len = str.length();
    if(str.empty() || c1 == c2){
        cout<<str<<endl;
        return;
    }
    c1 = tolower(c1);
    c2 = tolower(c2);

    for(int i=0; i<len; i++){
        char ch = tolower(str[i]);
        if(ch == c1){
            str[i] = c2;
        }
        else if(ch == c2){
            str[i] = c1;
        }
    }
    string res = "";
    for(char c : str){
        res += tolower(c);
    }
    cout<<res<<endl;
}

int main(){

    string str = "ApPlE";
    char c1 = 'A';
    char c2 = 'p';

    replaceChar(str, c1, c2);

    return 0;
}
