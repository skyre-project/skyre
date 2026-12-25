// name: ArrayDefaultConstructRange  // src: GUESS (confidence: medium) (loops count times zeroing ptr and val of 16-byte elements from *arr+index)
// Default-constructs a slice of 16-byte array elements starting at index.
#include <stdint.h>

namespace {
struct Elem16 {
    void* ptr;
    uint32_t val;
    uint32_t pad;
};
}  // namespace

extern "C" void sub_14039a750(Elem16** arr, uint32_t index, uint32_t count) {
    Elem16* p = *arr + index;
    if (count) {
        size_t n = count;
        do {
            p->ptr = nullptr;
            p->val = 0;
            ++p;
            --n;
        } while (n);
    }
}
