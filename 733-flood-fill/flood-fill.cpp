class Solution {
public:
 void dfs(vector<vector<int>>& image, int sr, int sc, int original, int color) {
        int n = image.size();
        int m = image[0].size();
        image[sr][sc] = color;
        if (sr > 0 && image[sr-1][sc] == original)
            dfs(image, sr-1, sc, original, color);
        if (sr < n-1 && image[sr+1][sc] == original)
            dfs(image, sr+1, sc, original, color);
        if (sc > 0 && image[sr][sc-1] == original)
            dfs(image, sr, sc-1, original, color);
        if (sc < m-1 && image[sr][sc+1] == original)
            dfs(image, sr, sc+1, original, color);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
         int original = image[sr][sc];
        if (original == color)
            return image;
        dfs(image, sr, sc, original, color);
        return image;
    }
};