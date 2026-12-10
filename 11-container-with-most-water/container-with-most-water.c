int maxArea(int* height, int heightSize){
    int i = 0;
    int j = heightSize - 1;
    int maxArea = 0;

    if (height == NULL) return -1;
    if (heightSize < 0) return -1;

    while (i < j) {
        int minHeight = height[i] < height[j] ? height[i] : height[j];
        int currentArea = (j - i) * minHeight;
        if (currentArea > maxArea) maxArea = currentArea;

        if (height[i] < height[j]) i++;
        else j--;
    }

    return maxArea;
}
