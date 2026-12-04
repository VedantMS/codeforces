fun main() {
    val n = readln().toInt();
    val a = readln().split(" ").map { it.toInt() }.sorted();
 
    println(minOf(a[n - 2] - a[0], a[n - 1] - a[1]));
}
