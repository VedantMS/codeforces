<h2><a href="https://codeforces.com/contest/2282/problem/B" target="_blank" rel="noopener noreferrer">2282B — Subscription Extensions</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | Kotlin 1.9 |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2282B](https://codeforces.com/contest/2282/problem/B) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">B. Subscription Extensions</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>1024 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>A subscription service keeps a log of events. Each event belongs to some user and occurs at an integer moment in time.</p><p>The log contains events of two types: </p><ul> <li> <span class="tex-font-style-tt">BUY name d</span> — user <span class="tex-font-style-tt">name</span> buys $$$d$$$ units of subscription time. If the user already has an active subscription at that moment, its expiration time is extended by $$$d$$$. Otherwise, the subscription starts at the current moment and lasts for $$$d$$$ units of time. </li><li> <span class="tex-font-style-tt">CHECK name</span> — determine whether the subscription of user <span class="tex-font-style-tt">name</span> is active at the current moment. </li></ul><p>A subscription that started at moment $$$t$$$ for $$$d$$$ units of time is active at moments $$$x$$$ such that $$$t \le x  \lt  t+d$$$. At the expiration moment, the subscription is no longer active.</p><p>Initially, no user has a subscription. The events in the log are recorded in chronological order. Each event occurs at its own moment in time.</p><p>For each event of the second type, output whether the user's subscription is active.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains an integer $$$q$$$ ($$$1 \le q \le 1000$$$) — the number of events.</p><p>The next $$$q$$$ lines describe events in one of the following formats: </p><ul> <li> <span class="tex-font-style-tt">t BUY name d</span>; </li><li> <span class="tex-font-style-tt">t CHECK name</span>. </li></ul> Here $$$t$$$ ($$$0 \le t \le 10^9$$$) is the event time, <span class="tex-font-style-tt">name</span> is the user name, consisting of 1–10 lowercase Latin letters, and $$$d$$$ ($$$1 \le d \le 10^9$$$) is the purchase duration.<p>The event times are strictly increasing: each next event occurs later than the previous one.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each <span class="tex-font-style-tt">CHECK</span> event, output <span class="tex-font-style-tt">YES</span> on a separate line if the specified user's subscription is active at that moment, and <span class="tex-font-style-tt">NO</span> otherwise.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0048935285906549575" id="id009212078993815369" class="input-output-copier">Copy</div></div><pre data-content="8
0 CHECK alice
1 BUY alice 2
2 BUY alice 3
5 CHECK alice
6 CHECK alice
7 BUY alice 2
8 CHECK alice
9 CHECK bob
" id="id0048935285906549575"><div class="test-example-line test-example-line-even test-example-line-0">8</div><div class="test-example-line test-example-line-even test-example-line-0">0 CHECK alice</div><div class="test-example-line test-example-line-even test-example-line-0">1 BUY alice 2</div><div class="test-example-line test-example-line-even test-example-line-0">2 BUY alice 3</div><div class="test-example-line test-example-line-even test-example-line-0">5 CHECK alice</div><div class="test-example-line test-example-line-even test-example-line-0">6 CHECK alice</div><div class="test-example-line test-example-line-even test-example-line-0">7 BUY alice 2</div><div class="test-example-line test-example-line-even test-example-line-0">8 CHECK alice</div><div class="test-example-line test-example-line-even test-example-line-0">9 CHECK bob</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00240177916309802" id="id0002484117098837868" class="input-output-copier">Copy</div></div><pre id="id00240177916309802">NO
YES
NO
YES
NO
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0042679589193400547" id="id007515814361437395" class="input-output-copier">Copy</div></div><pre data-content="8
0 BUY monocarp 3
1 BUY monocarp 5
3 CHECK monocarp
7 CHECK monocarp
8 CHECK monocarp
10 BUY monocarp 4
13 CHECK monocarp
14 CHECK monocarp
" id="id0042679589193400547"><div class="test-example-line test-example-line-even test-example-line-0">8</div><div class="test-example-line test-example-line-even test-example-line-0">0 BUY monocarp 3</div><div class="test-example-line test-example-line-even test-example-line-0">1 BUY monocarp 5</div><div class="test-example-line test-example-line-even test-example-line-0">3 CHECK monocarp</div><div class="test-example-line test-example-line-even test-example-line-0">7 CHECK monocarp</div><div class="test-example-line test-example-line-even test-example-line-0">8 CHECK monocarp</div><div class="test-example-line test-example-line-even test-example-line-0">10 BUY monocarp 4</div><div class="test-example-line test-example-line-even test-example-line-0">13 CHECK monocarp</div><div class="test-example-line test-example-line-even test-example-line-0">14 CHECK monocarp</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0089109798515437" id="id00310467517363216" class="input-output-copier">Copy</div></div><pre id="id0089109798515437">YES
YES
NO
YES
NO
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id001073031184535439" id="id0021545513724633059" class="input-output-copier">Copy</div></div><pre data-content="8
0 BUY a 1000000000
1 BUY a 1000000000
2 CHECK a
3 CHECK b
4 BUY b 1000000000
5 CHECK b
6 BUY a 1
1000000000 CHECK a
" id="id001073031184535439"><div class="test-example-line test-example-line-even test-example-line-0">8</div><div class="test-example-line test-example-line-even test-example-line-0">0 BUY a 1000000000</div><div class="test-example-line test-example-line-even test-example-line-0">1 BUY a 1000000000</div><div class="test-example-line test-example-line-even test-example-line-0">2 CHECK a</div><div class="test-example-line test-example-line-even test-example-line-0">3 CHECK b</div><div class="test-example-line test-example-line-even test-example-line-0">4 BUY b 1000000000</div><div class="test-example-line test-example-line-even test-example-line-0">5 CHECK b</div><div class="test-example-line test-example-line-even test-example-line-0">6 BUY a 1</div><div class="test-example-line test-example-line-even test-example-line-0">1000000000 CHECK a</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id00808566074684034" id="id002801078988884351" class="input-output-copier">Copy</div></div><pre id="id00808566074684034">YES
NO
YES
YES
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id005688619971720543" id="id00665557839551351" class="input-output-copier">Copy</div></div><pre data-content="6
10 CHECK kate
11 BUY kate 2
12 CHECK kate
13 CHECK kate
14 BUY kate 2
15 CHECK kate
" id="id005688619971720543"><div class="test-example-line test-example-line-even test-example-line-0">6</div><div class="test-example-line test-example-line-even test-example-line-0">10 CHECK kate</div><div class="test-example-line test-example-line-even test-example-line-0">11 BUY kate 2</div><div class="test-example-line test-example-line-even test-example-line-0">12 CHECK kate</div><div class="test-example-line test-example-line-even test-example-line-0">13 CHECK kate</div><div class="test-example-line test-example-line-even test-example-line-0">14 BUY kate 2</div><div class="test-example-line test-example-line-even test-example-line-0">15 CHECK kate</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006546600021968189" id="id0011294927409884359" class="input-output-copier">Copy</div></div><pre id="id006546600021968189">NO
YES
NO
YES
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>The chronology of events in the first example:</p><ul> <li> first, at moment $$$0$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is checked. No subscriptions have been purchased, so the answer is <span class="tex-font-style-tt">NO</span>; </li><li> then, at moment $$$1$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is extended. It will expire at moment $$$3$$$; </li><li> then, at moment $$$2$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is extended. It will expire at moment $$$6$$$; </li><li> then, at moment $$$5$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is checked. It is still active, so the answer is <span class="tex-font-style-tt">YES</span>; </li><li> then, at moment $$$6$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is checked. It has already expired, so the answer is <span class="tex-font-style-tt">NO</span>; </li><li> then, at moment $$$7$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is extended. It will expire at moment $$$9$$$; </li><li> then, at moment $$$8$$$, the subscription of user <span class="tex-font-style-tt">alice</span> is checked. It is still active, so the answer is <span class="tex-font-style-tt">YES</span>; </li><li> then, at moment $$$9$$$, the subscription of user <span class="tex-font-style-tt">bob</span> is checked. No subscriptions have been purchased for him, so the answer is <span class="tex-font-style-tt">NO</span>. </li></ul></div>