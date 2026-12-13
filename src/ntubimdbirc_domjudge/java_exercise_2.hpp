#include <iostream>

namespace ntubimdbirc_domjudge::java_exercise_2::A {
inline void solve() {
    std::size_t N = 0;
    std::cin >> N;
    long long total = 0;

    for (std::size_t i = 0; i < N; ++i) {
        long long input_number = 0;
        std::cin >> input_number;

        total += input_number;
    }

    std::cout << total << '\n';
}
} // namespace ntubimdbirc_domjudge::java_exercise_2::A

namespace ntubimdbirc_domjudge::java_exercise_2::A2 {
inline void solve() {
    long long total = 0;
    constexpr long long SENTINEL = -9999;

    while (true) {
        long long input = 0;
        std::cin >> input;

        if (input == SENTINEL) {
            std::cout << total << '\n';
            return;
        }

        total += input;
    }
}
} // namespace ntubimdbirc_domjudge::java_exercise_2::A2

namespace ntubimdbirc_domjudge::java_exercise_2::A3 {
inline void solve() {
    long long total = 0;
    long long input = 0;

    while (std::cin >> input) {
        total += input;
    }

    std::cout << total << '\n';
}
} // namespace ntubimdbirc_domjudge::java_exercise_2::A3