
class Solution {
    public char findTheDifference(String s, String t) {
        char[] arr = t.toCharArray();

        for (int i = 0; i < s.length(); i++) {
            arr[i + 1] += arr[i] - s.charAt(i);
        }

        return arr[arr.length - 1];
    }
}
