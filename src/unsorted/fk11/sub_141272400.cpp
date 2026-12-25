// name: DefaultConstructRange  // src: GUESS (confidence: medium) (zeroes pointer and dword of each 16-byte element over count, returns end pointer)
// Default-constructs a range of 16-byte array elements starting at index.
#include <stdint.h>

namespace {
struct Elem {
    void* p;
    uint32_t d;
    uint32_t pad;
};
}  // namespace

extern "C" Elem* sub_141272400(Elem** arr, uint32_t idx, uint32_t count) {
    Elem* cur = *arr + idx;
    if (count) {
        size_t n = count;
        do {
            cur->p = nullptr;
            cur->d = 0;
            ++cur;
            --n;
        } while (n);
    }
    return cur;
}
