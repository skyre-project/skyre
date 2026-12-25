// name: std::_Pop_heap_hole_by_index  // src: GUESS (confidence: medium) (heap sift-down + push-up over 32-byte elements ordered by a {data, len} string compare; called from the introsort driver sub_1413dfaa0's heap-sort fallback)
// Moves the hole at index `hole` down to a leaf (taking the larger child each step), then pushes *val back up
// from there towards `hole` and stores it. Elements are 32 bytes; the key is the string {data at +0, len at +8}:
// memcmp over the shorter length, then the longer string is greater. The pred argument is an empty functor.
#include <stddef.h>

extern "C" int bnet_MemCompare(const void* a, const void* b, size_t n);  // 14128ec60: memcmp

namespace {
struct Elem {
    const char* data;
    size_t len;
    unsigned long long q2;
    unsigned long long q3;
};

// three-way compare of a vs b as strings
__forceinline int cmp_str(const Elem* a, const Elem* b) {
    size_t n = b->len;
    if (n >= a->len)
        n = a->len;
    int r = bnet_MemCompare(a->data, b->data, n);
    if (!r && a->len != b->len)
        r = (a->len > b->len) ? 1 : -1;
    return r;
}
}

extern "C" void sub_1413df8c0(Elem* base, long long hole, long long count, const Elem* v, unsigned char pred) {
    (void)pred;
    long long top = hole;
    long long maxNonLeaf = (count - 1) >> 1;
    while (hole < maxNonLeaf) {
        long long child = 2 * hole;
        int r = cmp_str(&base[child + 2], &base[child + 1]);
        child = child + 2 + ((long long)r >> 63);
        base[hole] = base[child];
        hole = child;
    }
    if (hole == maxNonLeaf && (count & 1) == 0) {
        base[hole] = base[count - 1];
        hole = count - 1;
    }
    for (long long parent = (hole - 1) >> 1; top < hole; parent = (parent - 1) >> 1) {
        if (cmp_str(&base[parent], v) >= 0)
            break;
        base[hole] = base[parent];
        hole = parent;
    }
    base[hole] = *v;
}
