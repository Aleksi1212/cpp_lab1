#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int vec_size = 0;
    cout << "How many numbers do you want to enter? ";
    cin >> vec_size;

    if (vec_size < 1) {
        cout << "Vector size cant be " << vec_size << endl;
        return 1;
    }

    vector<int> num_vector;
    for (int i = 0, num; i < vec_size; i++) {
        cout << "Enter nr[" << i+1 << "]: ";
        cin >> num;
        num_vector.push_back(num);
    }

    cout << "You entered: ";
    for (const int num : num_vector) {
        cout << num << ", ";
    }
    cout << endl;
    
    return 0;
}