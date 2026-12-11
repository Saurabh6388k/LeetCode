class Solution {
public:
    int merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;
    int f=left;
    int s=mid+1;
    int ct=0;
    while(f<=mid&&s<=right){
        if((arr[f])>2*(long long)arr[s]){
            ct+=mid-f+1;
            s++;
        }
        else {
            f++;
        }
    }


    vector<int> leftArr(n1);
    vector<int> rightArr(n2);

    for (int i = 0; i < n1; i++)
        leftArr[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        rightArr[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (leftArr[i] <= rightArr[j]) {
            arr[k] = leftArr[i];
            i++;
        } else {
            arr[k] = rightArr[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = leftArr[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = rightArr[j];
        j++;
        k++;
    }
    return ct;
}

int mergeSort(vector<int>& arr, int left, int right) {
    int ct=0;
    if (left >= right) {
        return ct;
    }

    int mid = left + (right - left) / 2;
    ct+=mergeSort(arr, left, mid);
    ct+=mergeSort(arr, mid + 1, right);
    ct+=merge(arr, left, mid, right);
    return ct;
}

    int reversePairs(vector<int>& nums) {
      return  mergeSort(nums,0,nums.size()-1);
    }
};