// I have already published the library (pre-written) code
// included in this submission. See:
// https://github.com/zettsu-t/kyopro-tessoku-answers/blob/main/results/ABC-lessons-learned.md
// https://github.com/zettsu-t/kyopro-tessoku-answers/blob/main/snippets/all-libraries.cpp
// https://github.com/zettsu-t/kyopro-tessoku-answers/tree/main/snippets/

#include <bits/stdc++.h>

// #define USE_ACL 1
// #define USE_BIG_NUMBER 1

#ifdef USE_ACL
#include <atcoder/all>
#endif

namespace {
    const std::vector<std::pair<int8_t, int8_t>> dyxs {
        {-1, 0}, {0, 1}, {1, 0}, {0, -1}
    };
    std::map<char, std::pair<int8_t, int8_t>> directions {
        {'U', {-1, 0}}, {'R', {0, 1}}, {'D', {1, 0}}, {'L', {0, -1}}
    };

    const std::vector<std::pair<int8_t, int8_t>> signs {{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};
}

template<typename T>
std::string format_numbers(const T& container, char delimter) {
    std::ostringstream oss;
    auto it = container.begin();

    while(it != container.end()) {
        oss << static_cast<long long int>(*it);
        ++it;
        if (it != container.end()) {
            oss << delimter;
        }
    }

    return oss.str();
}

void solve(std::istream& is, std::ostream& os) {
    std::ios::sync_with_stdio(false);
    const auto start_time = std::chrono::steady_clock::now();
    using MilliSec = std::chrono::milliseconds;
    const MilliSec limit_msec {100};

    int n {0};
    is >> n;

    std::random_device seed_gen;
    std::mt19937 engine(seed_gen());
    std::uniform_int_distribution<int> dist(0LL, n - 1);

    std::vector<long long int> histogram(n);
    std::set<long long int> numberset;

    auto begin_time = std::chrono::steady_clock::now();
    for(;;) {
        const auto a = dist(engine);
        histogram.at(a) += 1;
        numberset.insert(a);

        const auto end_time = std::chrono::steady_clock::now();
        const auto next_time = (end_time - begin_time) + (end_time - start_time);
        begin_time = end_time;
        if (next_time >= limit_msec) {
            break;
        }
    }

    os << format_numbers(histogram, '\n') << "!\n";
    os << format_numbers(numberset, ' ') << "?\n";
}

int main(void) {
    solve(std::cin, std::cout);
    return 0;
}
