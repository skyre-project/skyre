// name: std::_Make_heap_unchecked  // src: GUESS (confidence: medium) (bottom-up heapify over 32-byte elements with the {data, len} string order of sub_1413df8c0 inlined; introsort driver sub_1413dfaa0 calls it before its heap-sort loop)
// For hole = count/2 - 1 down to 0: copies element[hole] out, sifts the hole down to a leaf (larger child each step),
// then pushes the saved element back up towards `hole`. Key: string {data at +0, len at +8}, memcmp over the
// shorter length, then the longer string is greater. The pred argument is an empty functor.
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

extern "C" void sub_1413def60(char* first, char* last, unsigned char pred) {
    (void)pred;
    Elem* base = (Elem*)first;
    long long count = (last - first) >> 5;
    long long top = count >> 1;
    if (top <= 0)
        return;
    long long maxNonLeaf = (count - 1) >> 1;
    do {
        --top;
        Elem val = base[top];
        long long hole = top;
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
            if (cmp_str(&base[parent], &val) >= 0)
                break;
            base[hole] = base[parent];
            hole = parent;
        }
        base[hole] = val;
    } while (top > 0);
}
