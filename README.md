# Apollo Yang's daily DSA problem

`main.cpp` serves as the entry point that includes and invokes the `solve()` function for a specific problem.

## Coding Conventions

### [**AtCoder**](https://atcoder.jp/home)

> *Project Layout*

```txt
src
└── atcoder
    └── abc_487.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "atcoder/abc_487.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    atcoder::abc_487::A::solve();

    return 0;
}
```

---

### [**Codeforces**](https://codeforces.com/problemset)

> *Project Layout*

```txt
src
└── codeforces
    └── p2295g.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "codeforces/p2295g.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    codeforces::p2295g::solve();

    return 0;
}
```

---

### [**CSES**](https://cses.fi/problemset/)

> *Project Layout*

```txt
src
└── cses
    └── weird_algorithm.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "cses/weird_algorithm.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    cses::weird_algorithm::solve();

    return 0;
}
```

---

### [**HackerRank**](https://www.hackerrank.com/dashboard)

*(including: Problem Solving, Data Structures, Algorithms)*

> *Project Layout*

```txt
src
└── hackerrank
    └── a_very_big_sum.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "hackerrank/a_very_big_sum.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    hackerrank::a_very_big_sum::solve();

    return 0;
}
```

---

### [**LeetCode**](https://leetcode.com/problemset/)

> *Project Layout*

```txt
src
└── leetcode
    └── two_sum.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "leetcode/two_sum.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    leetcode::two_sum::solve();

    return 0;
}
```

---

### [**Luogu**](https://www.luogu.com.cn/problem/list)

> *Project Layout*

```txt
src
└── luogu
    └── b2014.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "luogu/b2014.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    luogu::b2014::solve();

    return 0;
}
```

---

### [**NTU CPC Online Judge**](https://oj.ntucpc.org/problems)

> *Project Layout*

```txt
src
└── ntu_cpcoj
    └── p1506.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "ntu_cpcoj/p1506.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ntu_cpcoj::p1506::solve();

    return 0;
}
```

---

### [**NTUB IMD BIRC DomJudge**](https://domjudge.ntubimdbirc.tw/team)

> *Project Layout*

```txt
src
└── ntubimdbirc_domjudge
    └── java_exercise_2.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "ntubimdbirc_domjudge/java_exercise_2.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    ntubimdbirc_domjudge::java_exercise_2::A::solve();

    return 0;
}
```

---

### [**TCIRC**](https://judge.tcirc.tw/problems/)

Since this platform does not display explicit problem IDs, the ID is extracted from the URL (e.g., for the problem *"哈囉"* at [*https://judge.tcirc.tw/problem/a001*](https://judge.tcirc.tw/problem/a001), the problem ID is `a001`).

> *Project Layout*

```txt
src
└── tcirc
    └── a001.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "tcirc/a001.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    tcirc::a001::solve();

    return 0;
}
```

---

### [**USACO**](https://usaco.guide/problems)

> *Project Layout*

```txt
src
└── usaco
    └── set_xor_min.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "usaco/set_xor_min.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    usaco::set_xor_min::solve();

    return 0;
}
```

---

### [**ZeroJudge**](https://zerojudge.tw/Problems)

> *Project Layout*

```txt
src
└── zerojudge
    └── a001.hpp
```

> *An example of `src/main.cpp`*

```cpp
#include <iostream>

#include "zerojudge/a001.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    zerojudge::a001::solve();

    return 0;
}
```

### Strict Prohibitions

- Do not use `<bits/stdc++.h>`

- Do not use `using namespace std;`

- Do not use stateful classes to wrap stateless algorithms; structure the code using namespaces instead of classes with static methods

### Naming Rules

- Problem ID resolution priority:

    1. Official problem ID provided by the platform

    2. Identifier extracted from the problem URL

    3. Sanitized problem title (in snake_case)

- If a problem ID starts with a digit (or is purely numeric), prepend 'p' to it and use it consistently as the filename and namespace identifier (e.g., p1506).

### Project Layout

```txt
$ tree src --filesfirst
src
├── main.cpp
├── atcoder
│   ├── ...
├── codeforces
│   └── ...
├── cses
│   └── ...
├── hackerrank
│   └── ...
├── leetcode
│   └── ...
├── luogu
│   ├── ...
├── ntubimdbirc_domjudge
│   └── ...
├── ntu_cpcoj
│   └── ...
├── stratascratch
│   └── ...
├── tcirc
│   └── ...
├── usaco
│   └── ...
└── zerojudge
    └── ...
```
