//
//  main.cpp
//  Fibonacci Sequence In-Class Activity
//
//  Created by Arthur on 07/09/25.
//

#include <iostream>
using namespace std;
//static int count{0};

long long Fibonacci (long long iteration_num){
    static long long count{0};
    //int & ref_count = ::count;
    
    if(iteration_num == 1){
        //ref_count++;
        count++;
        cout << "Call number " << count << " for n = " << iteration_num << endl;
        return 1;
    }
    else if (iteration_num == 2){
        //ref_count++;
        count++;
        cout << "Call number " << count << " for n = " << iteration_num << endl;
        return 1;
    }
    //ref_count++;
    count++;
    cout << "Call number " << count << " for n = " << iteration_num << endl;
    return Fibonacci(iteration_num - 1) + Fibonacci(iteration_num - 2);
   
}


long long loopFibonacci(long long iteration_num){
    static int count{0};
    long long a{1};
    long long b{1};
    long long c{0};
    long long i{2};
    while (i < iteration_num) {
        if(i == 2){
            b += a;
            count++;
            i++;
        }
        count++;
        c= b;
        b += a;
        a = c;
        i++;
    }
    cout << "The num of iretations: " << count << endl;
    return b;
}

int main(int argc, const char * argv[]) {
    // insert code here...
    cout <<Fibonacci(10) << endl;
    cout << loopFibonacci(10)<< endl;
    return 0;
}
