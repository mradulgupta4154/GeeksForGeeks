import java.util.*;

class Solution {
    public List<Integer> factorialNumbers(List<Integer> arr) {
        Set<Long> factorials = new HashSet<>();
        long fact = 1;
        long i = 2;
        while (fact <= 1_000_000_000L) {
            factorials.add(fact);
            fact *= i;
            i++;
        }

        List<Integer> result = new ArrayList<>();
        for (int num : arr) {
            if (factorials.contains((long) num)) {
                result.add(num);
            }
        }
        return result;
    }
}