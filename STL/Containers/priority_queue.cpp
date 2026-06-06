/* Priority Queue is a special type of queue in which elements are stored according to priority.
By default in C++:
Largest element has highest priority.

Internally implemented using Heap.

top() - returns the top (largest) element of the priority queue.
push() - inserts an element into the priority queue.
pop() - removes the top element from the priority queue.
size() - returns the number of elements in the priority queue.
empty() - checks whether the priority queue is empty or not.
emplace() - inserts a new element into the priority queue.
swap() - swaps the contents of two priority queues.

Elements can only be accessed using top().
*/

#include<bits/stdc++.h>
using namespace std;

void printpq(priority_queue<int> pq)
{
    while(!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;
}

int main()
{
    priority_queue<int> pq;

    pq.push(10);
    pq.push(40);
    pq.push(20);
    pq.push(30);
    pq.push(50);

    cout << "The elements in the priority queue are: ";
    printpq(pq);

    cout << "The size of the priority queue is: "
         << pq.size() << endl;

    cout << "The top element in the priority queue: "
         << pq.top() << endl;

    cout << "Deleting the top element" << endl;

    pq.pop();

    printpq(pq);
}