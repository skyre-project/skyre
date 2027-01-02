// name: hkpDisableEntityCollisionFilter::isCollisionEnabled  // src: LE_MAP (?isCollisionEnabled@hkpDisableEntityCollisionFilter@@ in matching code, , matched by vtable slot 0x1 of hkpDisableEntityCollisionFilter (+0x10))
// sub_140ba5f20: two collidables may collide unless either belongs to one of the disabled entities.
// Virtual (slot 1 of the hkpCollidableCollidableFilter part of hkpDisableEntityCollisionFilter, vtable 1419fa5d0 at
// +0x10); reached only in a world that uses this filter (Skyrim uses its own bhkCollisionFilter), so probably never.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stddef.h>
#include "types/hkpDisableEntityCollisionFilter.h"
#include "types/hkpWorldObject.h"
#include "second_base.h"

struct hkpCollidable;

namespace {
// FilterPart: hkpDisableEntityCollisionFilter seen from its hkpCollidableCollidableFilter base (at 0x10), the `this` of
// this virtual; src: SHAPE
struct FilterPart {
    const void* vtable;  // 00
    unsigned char _pad_08[0x38];
    hkpWorldObject* const* disabledEntities;  // 40  hkArray<hkpEntity*> data
    int disabledCount;                        // 48
};
static_assert(offsetof(hkpDisableEntityCollisionFilter, disabledEntities) == 0x10 + offsetof(FilterPart, disabledEntities),
              "FilterPart layout");

// HavokBool: hkBool, returned through a hidden result pointer; src: SHAPE
struct HavokBool {
    char value;
};
}  // namespace

extern "C" HavokBool* sub_140ba5f20(void* basePart, HavokBool* result, const hkpCollidable* a, const hkpCollidable* b) {
    const WholeObject<hkpDisableEntityCollisionFilter, 0x10> self(basePart);  // called through the hkpCollidableCollidableFilter part at 10
    for (int i = 0; i < self->disabledEntities.size; ++i) {
        const void* collidable = &((hkpWorldObject*const*const)self->disabledEntities.data)[i]->collidable;
        if (collidable == a || collidable == b) {
            result->value = false;
            return result;
        }
    }
    result->value = true;
    return result;
}
