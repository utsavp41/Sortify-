// 1. Mission: Remove The Twins //

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    cout << "Unique elements are: ";

    for (int i = 0; i < n; i++)
    {
        bool isDuplicate = false;

        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
            {
                isDuplicate = true;
                break;
            }
        }

        if (!isDuplicate)
        {
            cout << arr[i] << " ";
        }
    }

    return 0;
}

// 2. Mission: Topper Finder...//

#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    cout << "Largest element: " << largest << endl;

    if (secondLargest == INT_MIN)
    {
        cout << "Second largest element not found";
    }
    else
    {
        cout << "Second largest element: " << secondLargest;
    }

    return 0;
}

// 3. Mission: Sort Squad... //

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    cout << "Ascending order: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\nDescending order: ";
    for (int i = n - 1; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }

    return 0;
}

// 4. Mission: Count values...//

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int positiveCount = 0;
    int negativeCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            positiveCount++;
        }
        else if (arr[i] < 0)
        {
            negativeCount++;
        }
    }

    cout << "Positive numbers count: " << positiveCount << endl;
    cout << "Negative numbers count: " << negativeCount << endl;

    return 0;
}

// 5. Mssion: Magic Sorter (Read carefully)... //

#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter array size: ";
    cin >> n;

    int arr[n];
    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int even[100], odd[100];
    int eCount = 0, oCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
            even[eCount++] = arr[i];
        else
            odd[oCount++] = arr[i];
    }

    for (int i = 0; i < eCount - 1; i++)
    {
        for (int j = 0; j < eCount - i - 1; j++)
        {
            if (even[j] > even[j + 1])
            {
                int temp = even[j];
                even[j] = even[j + 1];
                even[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < oCount - 1; i++)
    {
        for (int j = 0; j < oCount - i - 1; j++)
        {
            if (odd[j] < odd[j + 1])
            {
                int temp = odd[j];
                odd[j] = odd[j + 1];
                odd[j + 1] = temp;
            }
        }
    }

    cout << "Magic Sorted Array: ";
    for (int i = 0; i < eCount; i++)
        cout << even[i] << " ";

    for (int i = 0; i < oCount; i++)
        cout << odd[i] << " ";

    return 0;
}
