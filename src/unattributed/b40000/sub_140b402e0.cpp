// name: hkpListShape::enableChild  // src: GUESS (confidence: medium) (sets a bit in the child-enable bitfield and decrements the disabled-children count, matching Havok's)
// sub_140b402e0: set bit `index` in the bitfield at +0x70; if it was clear, decrement the u16 count at +0x42.
// Returns 0xffff when the bit changed, else index >> 5 (rax as retail leaves it).
#include "types/hkpListShape.h"
#include "skd_ints.h"
extern "C" unsigned long long sub_140b402e0(hkpListShape* self, unsigned index /* src: GUESS (high) */) {
    u64 word = index >> 5;  // src: GUESS (medium)
    uint32_t* p = &self->enabledChildren[word];  // src: GUESS (medium)
    uint32_t v = *p | (1u << (index & 0x1f));  // src: GUESS (medium)
    if (*p == v) return word;
    *p = v;
    self->numDisabledChildren += 0xffff;
    return 0xffff;
}
