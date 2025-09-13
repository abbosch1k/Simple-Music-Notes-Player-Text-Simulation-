#include <iostream>
#include <vector>
#include <thread>
#include <chrono>
using namespace std;

int main(){
    vector<string> notes={"C","D","E","F","G","A","B"};
    for(auto n:notes){
        cout<<"♪ "<<n<<" ♪"<<endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
    return 0;
}
