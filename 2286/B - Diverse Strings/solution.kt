fun main() {
    var n = readln().toInt();
 
    repeat (n) {
        val str = readln();
 
        val a = BooleanArray(26);
        var ans = true;
 
        for (ch in str) {
            if (a[ch - 'a']) {
                ans = false;
                break;
            }
 
            a[ch - 'a'] = true;
        }
 
        if (ans) {
            val min = str.minOf { it - 'a' }
            val max = str.maxOf { it - 'a' }
 
            for (i in min..max) {
                if (!a[i]) {
                    ans = false;
                    break;
                }
            }
        }
 
        println(if (ans) "YES" else "NO");
    }
}
