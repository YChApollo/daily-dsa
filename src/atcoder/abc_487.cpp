#include "abc_487.hpp"
#include <bits/stdc++.h>

namespace atcoder::abc_487::A {
void Solution::run() {
    long long A, B;
    std::cin >> A >> B;

    (A * 254 > B * 100) ? std::print("A") : std::print("B");
}
} // namespace atcoder::abc_487::A

namespace atcoder::abc_487::B {
void Solution::run() { Solution::int_solution(); }

void Solution::fp_solution() {
    long long A, B;
    std::cin >> A >> B;

    double current_slice_satisfaction = A;
    double takahashi_satisfaction = 0;
    long long target_satisfaction = B;
    int count = 0;

    const size_t MAX_SLICES = 300;
    while (takahashi_satisfaction < target_satisfaction) {
        if (count > MAX_SLICES) {
            std::print("-1");
            return;
        }

        takahashi_satisfaction += current_slice_satisfaction;
        current_slice_satisfaction /= 2;
        count++;

        if (takahashi_satisfaction >= target_satisfaction) {
            std::print("{}", count);
            return;
        }
    }
}

void Solution::int_solution() {
    long long A, B;
    std::cin >> A >> B;

    long long takahashi_satisfaction = 0;
    long long target_satisfaction = B;
    int count = 0;

    const size_t MAX_SLICES = 30;
    while (takahashi_satisfaction < target_satisfaction) {
        if (count > MAX_SLICES) {
            std::print("-1");
            return;
        } else if (count == 0) {
            takahashi_satisfaction += A;
        } else {
            takahashi_satisfaction *= 2;
            takahashi_satisfaction += A;
            target_satisfaction *= 2;
        }
        count++;

        if (takahashi_satisfaction >= target_satisfaction) {
            std::print("{}", count);
            return;
        }
    }
}
} // namespace atcoder::abc_487::B