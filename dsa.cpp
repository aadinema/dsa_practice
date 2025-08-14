#include <iostream>
using namespace std;
//*****************************decimal to binary***********************************

// int decToBinary(int desNum) {
//     int ans = 0;
//     int pow = 1;

//     while (desNum > 0) {
//         int rem = desNum % 2;
//         desNum /= 2;
//         ans += rem * pow;
//         pow *= 10;
//     }
//     return ans;
// }

// int main() {
//     for (int i = 1; i <= 10; i++) {
//         cout << "Binary of " << i << " is: " << decToBinary(i) << endl;
//     }
//     return 0;
// }

//***************************binary to decimal***************************

// int binaryToDes(int binaryNum)
// {
//     int pow = 1;
//     int ans = 0;
//     while (binaryNum > 0)
//     {
//         int rem = binaryNum % 2;
//         ans += rem * pow;
//         binaryNum /= 10;
//         pow *= 2;
//     }
//     return ans;
// }

// int main(){
//     int binaryNum=101010;
//     cout<<binaryToDes(binaryNum);
// }

//*******************************************array/min/max/number********************************************* */
// int main(){
//     int nums[]={5,15,22,-15,1,24};
//     int size=6;
//     int smallest=INT_FAST8_MAX;
//     int largest=INT_FAST8_MIN;

//     for (int i = 0; i < size; i++)
//     {
//         if(nums[i]>largest){
// smallest=nums[i];
// smallest=min(nums[i],smallest);
//             largest=max(nums[i],largest);
//         }
//     }

// cout<<"smallest:"<<smallest<<endl;
//     cout<<"largest:"<<largest<<endl;

//     return 0;

// }

//********************************************linear search *******************************************
/*
int linearSearch(int arr[],int target,int size){

    for (int i = 0; i < size; i++)
    {
       if(arr[i]==target){
        cout<<"target acchived"<<" "<<arr[i]<<endl;
       }
    }


}
int main(){
    int arr[]={1,10,24,56,32,73};
    int size=6;
    int target=32;
    linearSearch(arr,32,6);

    return 0;

}
*/

//***************reversed order array element */
/*
void reverseArray(int arr[], int size){

    int start=0;
    int end=size-1;

    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }

}

int main(){
    int arr[]={1,2,3,4,5,6};
    int size=6;
    reverseArray(arr,size);
    for(int i=0; i<size;i++){
      cout<<arr[i]<<",";
    }

    return 0;

}

*/

//*********************************************vector************************************** */
// #include <vector>
// int main()
// {
//     //    vector <int> vec;
//     //    vector <int> vec={1,2,3};
//     //    vector <int> vec (5,0);
//     vector<char> vec = {'a', 'b', 'c', 'd', 'e'};

//     //    cout<<vec[0]<<endl; //segmentation fault

//     //   cout<<vec[0]<<endl;
//     //   cout<<vec[1]<<endl;
//     //   cout<<vec[2]<<endl;
//     //   cout<<vec[3]<<endl;
//     //   cout<<vec[4]<<endl;
//     cout << "size" << " " << vec.size() << endl;
//     vec.push_back('f');
//     vec.push_back('g');
//     cout << "after push_back method size" << " " << vec.size() << endl;

//     vec.pop_back();
//     cout << "after pop_back method size" << " " << vec.size() << endl;

//     // for (char i : vec)
//     // { // specific loop that we use with vector for printing its value
//     //     cout << i << endl;
//     // }

//     // to print front value
//     cout << "front value " << vec.front() << endl;

//     // to print back value
//     cout << "back value " << vec.back() << endl;

//     // for printing value we also use at method like vec[5]

//     cout <<"using at"<<" "<<vec.at(5) << endl;

//     return 0;
// }

//*************************************maximum subarray sum***********************************/

// int main()
// {

//     int arr[] = {1, 2, 3, 4, 5, 6};
//     int size = 6;

//     for (int st = 0; st < size; st++)
//     {
//         for (int end = 0; end < size; end++)
//         {
//             for (int i = st; i < end; i++)
//             {
//                 cout << arr[i];
//             }
//             cout << " ";
//         }

//         cout << endl;
//     }
// }

//**************************************maximum subarray sum************************************ */

// int main()
// {

//     int arr[] = {1, 2, 3, 4, 5};
//     int size = 5;
//     int maxSum=INT_FAST8_MIN;

//     for (int st = 0; st < size; st++)
//     {
//         int currSum=0;
//         for (int end = st; end < size; end++)
//         {
//             currSum+=arr[end];
//             maxSum=max(currSum,maxSum);

//         }

//     }
//     cout<<"max subarray sum "<<maxSum<<endl;
// }

//**************************Kadanes algorithm*********************************************** */

// int main()
// {

//     int arr[] = {1, 2, 3, 4, 5,};
//     int size = 5;
//     int maxSum=INT_FAST8_MIN;

//     for (int st = 0; st < size; st++)
//     {
//         for (int end = 0; end < size; end++)
//         {
//             for (int i = 0; i < size; i++)
//             {
//                 int currSum=+arr[i];
//                 maxSum=max(currSum,maxSum);
//                 if(currSum<0){
//                     currSum=0;
//                 }

//             }

//         }

//     }
//     cout<<"maximum subarray sum"<<maxSum<<endl;
// }

//********************************pair sum***************************************
// return pair of in sorted array with target sum

#include <vector>

vector<int> pairSum(vector<int> nums, int targetSum)
{
    vector<int> ans;
    int n = nums.size();
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = i + 1; j < n; j++)
    //     {
    //         if (nums[i] + nums[j] == targetSum)
    //         {
    //             ans.push_back(i);
    //             ans.push_back(j);
    //             return ans;
    //         }
    //     }
    // }

    //optimize method
//     int i=0, j=n-1;
//     while (i<j)
//     {
//         int pairSum=nums[i]+nums[j];
//         if(pairSum<targetSum){
//             i++;
//         }
//         else if (pairSum>targetSum)
//         {
//             j--;
//         }
//         else{
//             ans.push_back(i);
//             ans.push_back(j);
//             return ans;
//         }
        
//     }
    
// }

// int main()
// {
//     vector<int> nums = {2, 7, 11, 15};
//     int target = 26;
//     vector <int> ans=pairSum(nums,target);
//     for(int val:ans){
//         cout<<val<<endl;
//     }

//     return 0;
// }
