// name: std::_Sort3_unchecked  // src: GUESS (confidence: medium) (Sorts three records in place by string compare, no return; the named caller is a median-guess partit)
// sub_1413df200: median-of-three sort of three 32-byte string-pair records
#include <stdint.h>
#include <stddef.h>

extern "C" int bnet_MemCompare(const void*, const void*, unsigned long long);  // 14128ec60

namespace {

struct Entry {
    const void* data;
    size_t len;
    uint64_t f10;
    uint64_t f18;
};

__forceinline int Compare(const Entry* a, const Entry* b) {
    size_t n = b->len;
    if (n >= a->len) {
        n = a->len;
    }
    int r = bnet_MemCompare(a->data, b->data, n);
    if (r == 0) {
        size_t al = a->len;
        if (al != b->len) {
            r = (al > b->len) ? 1 : -1;
        }
    }
    return r;
}

__forceinline void Swap(Entry* a, Entry* b) {
    const void* t0 = b->data;
    size_t t1 = b->len;
    uint64_t t2 = b->f10;
    uint64_t t3 = b->f18;
    b->data = a->data;
    b->len = a->len;
    b->f10 = a->f10;
    b->f18 = a->f18;
    a->data = t0;
    a->len = t1;
    a->f10 = t2;
    a->f18 = t3;
}

}  // namespace

extern "C" void sub_1413df200(Entry* first /* src: GUESS (medium) */, Entry* middle /* src: GUESS (medium) */, Entry* last /* src: GUESS (medium) */) {
    if (Compare(middle, first) < 0) {
        Swap(first, middle);
    }
    if (Compare(last, middle) < 0) {
        Swap(middle, last);
        if (Compare(middle, first) < 0) {
            Swap(first, middle);
        }
    }
}
