<h2><a href="https://codeforces.com/contest/2282/problem/A" target="_blank" rel="noopener noreferrer">2282A — Nearest Exit</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | Kotlin 1.9 |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2282A](https://codeforces.com/contest/2282/problem/A) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">A. Nearest Exit</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>1024 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>There are $$$n$$$ rooms in a long corridor. The rooms are numbered from left to right from $$$1$$$ to $$$n$$$.</p><p>The exits from the building are located in rooms with numbers $$$a$$$ and $$$b$$$.</p><p>A person standing in room $$$i$$$ can reach the nearest exit by passing through $$$\min(|i-a|, |i-b|)$$$ doors between adjacent rooms. Let's call this number the distance from room $$$i$$$ to the nearest exit.</p><p>Determine the maximum distance to the nearest exit among all rooms.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains one integer $$$t$$$ ($$$1 \le t \le 10^4$$$) — the number of test cases.</p><p>Each of the next $$$t$$$ test cases is described by one line containing three integers $$$n$$$, $$$a$$$, and $$$b$$$ ($$$2 \le n \le 50$$$; $$$1 \le a,b \le n$$$; $$$a \ne b$$$) — the number of rooms and the indices of the two exits.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print one integer — the maximum distance to the nearest exit among all rooms.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0007232542305641354" id="id0037889105124286293" class="input-output-copier">Copy</div></div><pre data-content="8
2 1 2
5 2 4
10 1 10
10 4 6
7 2 3
9 8 9
6 3 4
50 1 50
" id="id0007232542305641354"><div class="test-example-line test-example-line-even test-example-line-0">8</div><div class="test-example-line test-example-line-odd test-example-line-1">2 1 2</div><div class="test-example-line test-example-line-even test-example-line-2">5 2 4</div><div class="test-example-line test-example-line-odd test-example-line-3">10 1 10</div><div class="test-example-line test-example-line-even test-example-line-4">10 4 6</div><div class="test-example-line test-example-line-odd test-example-line-5">7 2 3</div><div class="test-example-line test-example-line-even test-example-line-6">9 8 9</div><div class="test-example-line test-example-line-odd test-example-line-7">6 3 4</div><div class="test-example-line test-example-line-even test-example-line-8">50 1 50</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006919595036604899" id="id008165671073441252" class="input-output-copier">Copy</div></div><pre data-content="0
1
4
4
4
7
2
24
" id="id006919595036604899"><div class="test-example-line test-example-line-odd test-example-line-1">0</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-odd test-example-line-5">4</div><div class="test-example-line test-example-line-even test-example-line-6">7</div><div class="test-example-line test-example-line-odd test-example-line-7">2</div><div class="test-example-line test-example-line-even test-example-line-8">24</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, both rooms contain exits, so the distance to the nearest exit is $$$0$$$ for them.</p><p>In the second test case, the distance from room $$$3$$$ to the nearest exit is $$$1$$$.</p><p>In the third test case, the distance from room $$$6$$$ to the nearest exit is $$$4$$$.</p></div>