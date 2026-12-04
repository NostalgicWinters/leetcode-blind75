class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1,
                                  vector<int>& nums2) {

        if (nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size();
        int n = nums2.size();

        int left = 0;
        int right = m;

        while (left <= right) {

            int p1 = left + (right - left) / 2;
            int p2 = (m + n + 1) / 2 - p1;

            int left1 = p1 == 0 ? INT_MIN : nums1[p1 - 1];
            int right1 = p1 == m ? INT_MAX : nums1[p1];

            int left2 = p2 == 0 ? INT_MIN : nums2[p2 - 1];
            int right2 = p2 == n ? INT_MAX : nums2[p2];

            if (left1 <= right2 && left2 <= right1) {

                if ((m + n) % 2 != 0)
                    return max(left1, left2);

                return ((double)max(left1, left2) +
                        min(right1, right2)) / 2.0;
            }

            else if (left1 > right2) {
                right = p1 - 1;
            }

            else {
                left = p1 + 1;
            }
        }

        return 0.0;
    }
};