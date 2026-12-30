// name: CombatTarget_IsWithinRangeSq  // src: GUESS (confidence: low) (squares a float at block+0x10 and compares it against a distance-style helper result)
// sub_140565530: returns (*(float*)(a2+0x10))^2 > sub_1405655d0(a1, a2+4)
#include "types/Struct_1405655d0.h"

namespace {
// Struct_140565530_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140565530_block {
    unsigned char _pad_0[0x4];
    unsigned char ray[0xC];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float range;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140565530_block) == 0x14, "Struct_140565530_block layout");
}
extern "C" float GetSquaredDistancePointToRay(const void* point /* src: GUESS (medium) */, const void* ray /* src: GUESS (medium) */);  // 1405655d0

extern "C" bool sub_140565530(Struct_1405655d0* self /* src: GUESS (low) */, Struct_140565530_block* block /* src: GUESS (low) */) {
    float range = block->range;  // src: GUESS (medium)  // squared below, so the compare is range^2 > dist
    return (range * range) > GetSquaredDistancePointToRay(self, &block->ray);
}
