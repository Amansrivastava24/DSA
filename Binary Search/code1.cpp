#include <iostream>
#include <vector>
using namespace std;


int applyBinarySearch(int arr[], int size, int target)
{
    int s = 0;
    int e = size - 1;
    int mid = s + (e - s) / 2;

    while (s <= e)
    {
        // cout << "printing mid:  " << mid << endl;
        // cout << "target " << target << endl;
        // cout << "arr[mid]: " << arr[mid] << endl << endl;
        if (arr[mid] == target)
        {
            return mid;
        }
        if (arr[mid - 1] == target)
        {
            return mid - 1;
        }
        if (arr[mid + 1] == target)
        {
            return mid + 1;
        }

        if (target > arr[mid])
        {
            // right
            s = mid + 2;
        }
        else
        {
            // left
            e = mid - 2;
        }
        mid = s + (e - s) / 2;
    }
    return -1;
}

int main()
{

    int arr[] = {10, 3, 40, 20, 50, 80, 70};
    int size = 7;

    int target = 20;

    int ans = applyBinarySearch(arr, size, target);
    cout << "Found at Index: " << ans << endl;
    // if(ans == true) {
    //     cout << "target found" << endl;
    // }
    // else {
    //     cout << "target not found" << endl;
    // }

    return 0;
}