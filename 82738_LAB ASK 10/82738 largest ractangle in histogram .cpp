#include <iostream>
#include <vector>
#include <stack>
using namespace std;
//mohib ullah qazi
class Solution
{
public:
    int largestRectangleArea(vector<int>& heights)
    {
        stack<int> st;
        int maxArea = 0;
        int n = heights.size();

        for (int i = 0; i <= n; i++)
        {
            int currentHeight;

            if (i == n)
                currentHeight = 0;
            else
                currentHeight = heights[i];

            while (!st.empty() &&
                   currentHeight < heights[st.top()])
            {
                int height = heights[st.top()];
                st.pop();

                int width;

                if (st.empty())
                    width = i;
                else
                    width = i - st.top() - 1;

                int area = height * width;

                if (area > maxArea)
                {
                    maxArea = area;
                }
            }

            st.push(i);
        }
//mohib ullah qazi
        return maxArea;
    }
};
  
