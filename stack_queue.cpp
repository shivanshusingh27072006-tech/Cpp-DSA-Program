#include <iostream>
#include <stack>
#include <queue>
using namespace std;
int main() {
    stack<int> st; st.push(10); st.push(20);
    cout << "Stack top: " << st.top() << '\n'; st.pop();
    queue<int> q; q.push(100); q.push(200);
    cout << "Queue front: " << q.front() << '\n'; q.pop();
}
