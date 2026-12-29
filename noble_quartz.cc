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

}
