// name: InitInvalidEntryRange  // src: GUESS (confidence: low) (loops count times writing zero and 0xFFFFFFFF sentinel into 16-byte elements, returns end pointer)
// sub_140be4510: initializes a run of 16-byte array elements starting at index a2
#include <stdint.h>

namespace {
struct Elem16 {
    uint64_t a;
    uint32_t b;
    uint32_t pad;
};
}  // namespace

extern "C" Elem16* sub_140be4510(Elem16** base /* src: GUESS (medium) */, uint32_t start /* src: GUESS (medium) */, uint32_t count /* src: GUESS (medium) */) {
    Elem16* cur = *base + start;  // src: GUESS (medium)
    if (count) {
        size_t remaining = count;  // src: GUESS (medium)
        do {
            cur->a = 0;
            cur->b = 0xFFFFFFFFu;
            ++cur;
            --remaining;
        } while (remaining);
    }
    return cur;  // src: GUESS (low)
}
