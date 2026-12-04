fun main() {
    var t = readln().toInt();
 
    while (t-- > 0) {
        val (h, m) = readln().split(" ").map { it.toInt() }
 
        println(60 - m + (23 - h) * 60);
    }
}
