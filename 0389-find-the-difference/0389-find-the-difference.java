
class Solution {
    public char findTheDifference(String s, String t) {

        int n = s.length();
        int m = t.length();

        boolean[] visited = new boolean[n];

        if (n == 0) {
            return t.charAt(0);
        }

        for (int i = 0; i < m; i++) {
            boolean found = false;

            for (int j = 0; j < n; j++) {

                if (s.charAt(j) == t.charAt(i) && !visited[j]) {
                    visited[j] = true;
                    found = true;
                    break;
                }
            }

            if (!found) {
                return t.charAt(i);
            }
        }

        return ' ';
    }
}
