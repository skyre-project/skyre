// name: bnet::FixedVector<bnet::Messages::Message>::back  // src: GUESS (confidence: high) (returns pointer to the last 0x18C0-byte element in a small-buffer container)
// sub_141412240: returns pointer to the last 0x18C0-byte element in a small-buffer container
#include <stdint.h>

extern "C" uintptr_t sub_141412240(const uintptr_t* vec /* src: GUESS (low) */) {
    uintptr_t first = vec[0];
    uintptr_t offset = vec[3] * 0x18C0;
    if (first != vec[1])
        return offset - 0x18C0 + first;
    return offset - 0x18A0 + reinterpret_cast<uintptr_t>(vec);
}
