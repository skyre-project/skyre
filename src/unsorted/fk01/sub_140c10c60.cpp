// name: hkp3AxisSweep_LowerBoundEndpoint  // src: GUESS (confidence: medium) (hybrid binary then linear search returning first element with key >= target; all callers are hkp3Axi)
// Hybrid binary/linear lower_bound search over 4-byte elements by uint16 key.
#include <stdint.h>
#include <stddef.h>
struct Opaque_140c10c60_a1;

namespace {
struct Elem {
    uint16_t key;
    uint16_t pad;
};
}  // namespace

extern "C" Elem* sub_140c10c60(Opaque_140c10c60_a1* context /* src: GUESS (medium) */, Elem* begin, Elem* end, uint16_t key) {
    (void)context;
    while (static_cast<intptr_t>((end - begin) * sizeof(Elem)) > 0x40) {
        Elem* mid = begin + ((end - begin) >> 1);
        if (mid->key < key) {
            begin = mid;
        } else {
            end = mid;
        }
    }
    while (begin->key < key) {
        ++begin;
    }
    return begin;
}
