/* Vectors in STL are basically dynamic arrays that have the ability to change size whenever elements are added or deleted from them. 
Vector elements can be easily accessed and traversed using iterators. A vector stores elements in contiguous memory locations.

begin() - it returns an iterator pointing to the first element of the vector.
end() - it returns an iterator pointing to the element theoretically after the last element of the vector.
push_back() - it accepts a parameter and insert the element passed in the parameter in the vectors, the element is inserted at the end.
insert() - it is used to insert an element at a specified position.
erase() - it is used to delete a specific element
pop_back() - it deletes the last element and returns it to the calling function.
front() - it returns a reference to the first element of the vector.
back() - it returns a reference to the last element of the vector.
clear() - deletes all the elements from the vector.
empty() - to check if the vector is empty or not.
size() - returns the size of the vector */

#include<bits/stdc++.h>
using namespace std;

int main() 
{
  vector<int>v;

  for (int i = 0; i < 10; i++) 
  {
    v.push_back(i); //inserting elements in the vector
  }

  cout << "the elements in the vector: ";
  for (auto it = v.begin(); it != v.end(); it++)
    cout << * it << " ";

  cout << "\nThe front element of the vector: " << v.front();  //The front element of the vector
  cout << "\nThe last element of the vector: " << v.back(); //The last element of the vector
  cout << "\nThe size of the vector: " << v.size();  //The size of the vector
  cout << "\nDeleting element from the end: " << v[v.size() - 1];  //Deleting element from the end
  v.pop_back();

  cout << "\nPrinting the vector after removing the last element:" << endl;
  for (int i = 0; i < v.size(); i++)
    cout << v[i] << " ";

  cout << "\nInserting 5 at the beginning:" << endl;
  v.insert(v.begin(), 5);
  cout << "The first element is: " << v[0] << endl;
  cout << "Erasing the first element" << endl;
  v.erase(v.begin());  //Erasing the elements 
  cout << "Now the first element is: " << v[0] << endl;

  if (v.empty())
    cout << "\nvector is empty";  //If empty then print empty else print not empty
  else
    cout << "\nvector is not empty" << endl;  //vector is not empty

  v.clear();
  cout << "Size of the vector after clearing the vector: " << v.size();  //Return the size of the vector
  vector <int> v1(5,20);
  for(auto it : v1)
  {
    cout<<it<<" ";
  }

}