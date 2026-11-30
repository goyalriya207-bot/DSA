class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        int n = nums.size();
        int heapSize = n;

        for (int i = n/2 - 1; i >= 0; i--) {
            heapify(nums, heapSize, i);
        }

        for (int i = 1; i < k; i++) {       //optimal approach ,first convert nums in max heap then call delete function k-1 times bcz root contains the max element
            Delete(nums, heapSize);
        }

        return nums[0];
    }

    void heapify(vector<int>& nums, int heapSize, int index) {

        int largest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < heapSize && nums[left] > nums[largest]) {
            largest = left;
        }

        if (right < heapSize && nums[right] > nums[largest]) {
            largest = right;
        }

        if (largest != index) {
            swap(nums[index], nums[largest]);
            heapify(nums, heapSize, largest);
        }
    }

    void Delete(vector<int>& nums, int& heapSize) {

        if (heapSize == 0) {
            return;
        }

        swap(nums[0], nums[heapSize - 1]);
        heapSize--;

        if (heapSize == 0) {
            return;
        }

        heapify(nums, heapSize, 0);
    }
};