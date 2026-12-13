#pragma once

#include <cstddef>
#include <iostream>
#include <print>

namespace atcoder::abc_487::A {
inline void solve() {
    long long A = 0;
    long long B = 0;
    std::cin >> A >> B;

    constexpr long long INCH_TO_MM_NUM = 254;
    constexpr long long INCH_TO_MM_DEN = 100;

    (A * INCH_TO_MM_NUM > B * INCH_TO_MM_DEN) ? std::print("A\n")
                                              : std::print("B\n");
}
} // namespace atcoder::abc_487::A

namespace atcoder::abc_487::B {
inline void fp_solution() {
    long long A = 0;
    long long B = 0;
    std::cin >> A >> B;

    auto current_slice_satisfaction = static_cast<double>(A);
    double takahashi_satisfaction = 0;
    long long target_satisfaction = B;
    std::size_t count = 0;

    constexpr std::size_t MAX_SLICES = 300;
    while (takahashi_satisfaction < static_cast<double>(target_satisfaction)) {
        if (count > MAX_SLICES) {
            std::print("-1\n");
            return;
        }

        takahashi_satisfaction += current_slice_satisfaction;
        current_slice_satisfaction /= 2;
        count++;

        if (takahashi_satisfaction >=
            static_cast<double>(target_satisfaction)) {
            std::print("{}\n", count);
            return;
        }
    }
}

inline void int_solution() {
    long long A = 0;
    long long B = 0;
    std::cin >> A >> B;

    long long takahashi_satisfaction = 0;
    long long target_satisfaction = B;
    std::size_t count = 0;

    constexpr std::size_t MAX_SLICES = 30;
    while (takahashi_satisfaction < target_satisfaction) {
        if (count > MAX_SLICES) {
            std::print("-1\n");
            return;
        }

        if (count == 0) {
            takahashi_satisfaction += A;
        } else {
            takahashi_satisfaction *= 2;
            takahashi_satisfaction += A;
            target_satisfaction *= 2;
        }
        count++;

        if (takahashi_satisfaction >= target_satisfaction) {
            std::print("{}\n", count);
            return;
        }
    }
}

inline void solve() { int_solution(); }
} // namespace atcoder::abc_487::B