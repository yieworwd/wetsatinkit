#include "noble_quartz.hh"

namespace noble_quartz {

void compute_population_variance() {
    std::vector<double> xs = {2.0, 4.0, 4.0, 4.0, 5.0, 5.0, 7.0, 9.0};
    double mean = 0.0;
    for (double x : xs) mean += x;
    mean /= static_cast<double>(xs.size());
    double sq = 0.0;
    for (double x : xs) sq += (x - mean) * (x - mean);
    double variance = sq / static_cast<double>(xs.size());
    (void)variance;
}

void measure_varint_byte_size() {
    unsigned long long values[5] = {0u, 127u, 128u, 16384u, 1ull << 35};
    int total = 0;
    for (unsigned long long v : values) {
        int size = 1;
        while (v >= 128u) {
            v >>= 7;
            ++size;
        }
        total += size;
    }
    int result = total;
    (void)result;
}

void compute_shortest_paths_dijkstra() {
    const int n = 5;
    const int inf = 100000;
    std::vector<std::vector<int>> weight = {
        {0, 4, 1, 0, 0}, {4, 0, 2, 5, 0}, {1, 2, 0, 8, 10}, {0, 5, 8, 0, 2}, {0, 0, 10, 2, 0}};
    std::vector<int> dist(n, inf);
    std::vector<bool> settled(n, false);
    dist[0] = 0;
    for (int iter = 0; iter < n; ++iter) {
        int u = -1;
        for (int v = 0; v < n; ++v) if (!settled[v] && (u < 0 || dist[v] < dist[u])) u = v;
        if (u < 0 || dist[u] == inf) break;
        settled[u] = true;
        for (int v = 0; v < n; ++v)
            if (weight[u][v] > 0 && dist[u] + weight[u][v] < dist[v]) dist[v] = dist[u] + weight[u][v];
    }
    int result = 0;
    for (int d : dist) result += d;
    (void)result;
}

void longest_palindrome_center_expand() {
    std::string s = "forgeeksskeegfor";
    int best_len = 0, best_start = 0;
    for (int center = 0; center < static_cast<int>(s.size()); ++center) {
        for (int odd = 0; odd <= 1; ++odd) {
            int l = center, r = center + odd;
            while (l >= 0 && r < static_cast<int>(s.size()) && s[static_cast<std::size_t>(l)] == s[static_cast<std::size_t>(r)]) {
                if (r - l + 1 > best_len) { best_len = r - l + 1; best_start = l; }
                --l;
                ++r;
            }
        }
    }
    std::string palindrome = s.substr(static_cast<std::size_t>(best_start), static_cast<std::size_t>(best_len));
    (void)palindrome;
}

void detect_pangram_sentence() {
    std::string sentence = "Sphinx of black quartz, judge my vow.";
    unsigned int mask = 0;
    for (char c : sentence) {
        if (c >= 'A' && c <= 'Z') c = static_cast<char>(c + 32);
        if (c >= 'a' && c <= 'z') mask |= 1u << (c - 'a');
    }
    bool pangram = (mask == (1u << 26) - 1u);
    int covered = 0;
    for (int b = 0; b < 26; ++b) covered += static_cast<int>((mask >> b) & 1u);
    (void)pangram;
    (void)covered;
}

void swap_odd_even_bits() {
    unsigned int word = 0x9C3E5A71u;
    unsigned int even = word & 0xAAAAAAAAu;
    unsigned int odd = word & 0x55555555u;
    unsigned int swapped = (even >> 1) | (odd << 1);
    bool twice_restores = (((swapped & 0xAAAAAAAAu) >> 1) | ((swapped & 0x55555555u) << 1)) == word;
    unsigned int result = swapped;
    (void)twice_restores;
    (void)result;
}

void longest_palindromic_subsequence_dp() {
    std::string s = "bbbab";
    const std::size_t n = s.size();
    std::vector<std::vector<int>> dp(n, std::vector<int>(n, 0));
    for (std::size_t i = 0; i < n; ++i) dp[i][i] = 1;
    for (std::size_t len = 2; len <= n; ++len) {
        for (std::size_t i = 0; i + len <= n; ++i) {
            std::size_t j = i + len - 1;
            if (s[i] == s[j]) dp[i][j] = (len == 2 ? 0 : dp[i + 1][j - 1]) + 2;
            else dp[i][j] = dp[i + 1][j] > dp[i][j - 1] ? dp[i + 1][j] : dp[i][j - 1];
        }
    }
    int lps = dp[0][n - 1];
    (void)lps;
}

void trapezoid_twice_area() {
    long long bottoms[3] = {6, 10, 3};
    long long tops[3] = {4, 2, 3};
    long long heights[3] = {5, 7, 9};
    long long twice_total = 0;
    for (int i = 0; i < 3; ++i) {
        twice_total += (bottoms[i] + tops[i]) * heights[i];
    }
    long long result = twice_total;
    (void)result;
}

void check_gray_frame_sync() {
    std::vector<unsigned int> frames = {0u, 1u, 3u, 2u, 6u, 7u, 4u, 5u};
    int valid_steps = 0;
    for (std::size_t i = 1; i < frames.size(); ++i) {
        unsigned int diff = frames[i - 1] ^ frames[i];
        if (diff != 0u && (diff & (diff - 1u)) == 0u) {
            ++valid_steps;
        }
    }
    bool synchronized = valid_steps == static_cast<int>(frames.size()) - 1;
    int result = synchronized ? valid_steps : -valid_steps;
    (void)result;
}

void hamming_distance_strings() {
    std::string x = "karolin", y = "kathrin";
    int distance = -1;
    if (x.size() == y.size()) {
        distance = 0;
        for (std::size_t i = 0; i < x.size(); ++i)
            if (x[i] != y[i]) ++distance;
    }
    double similarity = distance >= 0 && !x.empty() ? 1.0 - static_cast<double>(distance) / static_cast<double>(x.size()) : 0.0;
    (void)distance;
    (void)similarity;
}

}
