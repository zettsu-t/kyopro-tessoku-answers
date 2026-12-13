// I have already published the library (pre-written) code
// included in this submission. See:
// https://github.com/zettsu-t/kyopro-tessoku-answers/blob/main/results/ABC-lessons-learned.md
// https://github.com/zettsu-t/kyopro-tessoku-answers/blob/main/snippets/all-libraries.cpp
// https://github.com/zettsu-t/kyopro-tessoku-answers/tree/main/snippets/

#include <bits/stdc++.h>

// #define USE_ACL 1
// #define USE_BIG_NUMBER 1
// #define PBDS 1

#ifdef USE_ACL
#include <atcoder/all>
#endif

#ifdef USE_BIG_NUMBER
#include <boost/multiprecision/cpp_int.hpp>
#include <boost/multiprecision/cpp_dec_float.hpp>
#include <boost/rational.hpp>
#endif

#ifdef PBDS
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#endif

namespace {
#ifdef USE_ACL
    using ModInt [[maybe_unused]] = atcoder::modint998244353;
    using ModInt1000000007 = atcoder::modint1000000007;
#endif

#ifdef USE_BIG_NUMBER
    using BigInt = __int128;
//  using BigInt = boost::multiprecision::cpp_int;
    using Rational = boost::rational<BigInt>;
    using BigIntVec = std::vector<BigInt>;
    using BigFloat [[maybe_unused]] = std::float128_t;
    // https://boostjp.github.io/tips/multiprec-float.html
//  using BigFloat = boost::multiprecision::number<boost::multiprecision::cpp_dec_float<50>>;
#endif

    using Num [[maybe_unused]] = long long int;
    using Numeric = double;
    using Vec [[maybe_unused]] = std::vector<Num>;
    using Set [[maybe_unused]] = std::set<Num>;
    using Mset [[maybe_unused]] = std::multiset<Num>;
    using Edges [[maybe_unused]] = std::vector<std::vector<Num>>;
    using EdgePair [[maybe_unused]] = std::vector<std::pair<Num,Num>>;
    using Path [[maybe_unused]] = std::vector<Num>;
    using DsuNode [[maybe_unused]] = int;
    using SegtreeNode [[maybe_unused]] = int;
    constexpr Num Inf = std::numeric_limits<Num>::max() / 2;

    template<typename T>
    using Q [[maybe_unused]] = std::queue<T>;

    template<typename T>
    using PQ [[maybe_unused]] = std::priority_queue<T, std::vector<T>, std::greater<T>>;

    const std::vector<std::pair<Num, Num>> dyxs {
        {-1, 0}, {0, 1}, {1, 0}, {0, -1}
    };
    std::map<char, std::pair<Num, Num>> directions {
        {'U', {-1, 0}}, {'R', {0, 1}}, {'D', {1, 0}}, {'L', {0, -1}}
    };
    const std::vector<std::pair<Num, Num>> signs {{1, 1}, {1, -1}, {-1, 1}, {-1, -1}};
}

template<typename T>
void print_oneline(const std::vector<T>& vec, std::ostream& os) {
    const auto size = vec.size();
    for(size_t i{0}; i<size; ++i) {
        os << vec.at(i) << (((i+1) == size) ? '\n' : ' ');
    }
}

template<typename T>
void print_each(const std::vector<T>& vec, std::ostream& os) {
    const auto size = vec.size();
    for(size_t i{0}; i<size; ++i) {
        os << vec.at(i) << '\n';
    }
}

#ifdef PBDS
using namespace __gnu_pbds;
using TreeElement = std::pair<Num,Num>;
using ordered_multiset = tree<
    TreeElement,
    null_type, std::less_equal<TreeElement>,
    rb_tree_tag,
    tree_order_statistics_node_update>;
#endif

void library_sample(std::istream& is, std::ostream& os) {
#ifdef USE_ACL
    atcoder::dsu tree(1024);
#endif

#ifdef USE_BIG_NUMBER
    Num a_raw;
    is >> a_raw;
    const BigInt a = a_raw;
    Rational r {6};
    r /= a;
    os << static_cast<Num>(r.numerator()) << "/" << static_cast<Num>(r.denominator()) << "*\n";
    return;
#endif

#ifdef PBDS
    ordered_multiset mset;
    mset.insert(TreeElement{10,2});
    mset.insert(TreeElement{10,1});
    mset.insert(TreeElement{11,0});
    mset.insert(TreeElement{11,0});
    mset.insert(TreeElement{12,3});
    const TreeElement key0 {11,0};
    os << mset.order_of_key(key0) << "*1\n";
    const TreeElement key1 {12,-1};
    os << mset.order_of_key(key1) << "*2\n";
    os << mset.find_by_order(1)->first << mset.find_by_order(1)->second << "*3\n";
    // Cannot use mset.erase(TreeElement{}) directly
    for(Num i{0}; i<3; ++i) {
        mset.erase(mset.find_by_order(mset.order_of_key(TreeElement{10,2})));
        os << mset.find_by_order(1)->first << mset.find_by_order(1)->second << "**\n";
    }
    // Consider binary search on a Fenwick tree.
    // std::ranges::partition_point(std::views::iota(0, n), aBIT.sum(0, x) < rank)
#endif
}

void solve(std::istream& is, std::ostream& os) {
    std::ios::sync_with_stdio(false);
    Num n {0};
    std::string s;
    is >> n >> s;

    os << s << n << "\n";

    const Vec v {1,2,3};
    print_oneline(v, os);
    print_each(v, os);
}

int main(void) {
    solve(std::cin, std::cout);
    return 0;
}
