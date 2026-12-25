// name: ZeroFillPairRange  // src: GUESS (confidence: medium) (zeroes count 16-byte slots from *arr+index, returns end pointer)
// sub_141272480: zero-initialize count 16-byte array slots starting at index
#include <stdint.h>

namespace {
struct Pair {
    void* a;
    void* b;
    __forceinline Pair() : a(nullptr), b(nullptr) {}
};
}  // namespace

extern "C" void* sub_141272480(Pair** arr, unsigned int index, unsigned int count) {
    Pair* p = *arr + index;
    if (count) {
        size_t n = count;
        do {
            p->a = nullptr;
            p->b = nullptr;
            ++p;
            --n;
        } while (n);
    }
    return p;
}
