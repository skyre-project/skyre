// hkpAabbPhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpAabbPhantom.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <stddef.h>
#include "types/hkpAabbPhantom.h"
#include <stdint.h>
// Opaque_140b4ec20_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b4ec20_key;

// sub_140b4ec20  name: hkpAabbPhantom::isOverlappingCollidableAdded  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x9 of hkpPhantom; Havok's name for it; CommonLib: IsOverlappingCollidableAdded)
// sub_140b4ec20: checks if a pointer is present in the array at +0x110/+0x118
uint8_t* hkpAabbPhantom::isOverlappingCollidableAdded_140b4ec20(uint8_t* out, void* key__p) {
    SKD_FN(140b4ec20);
    Opaque_140b4ec20_key* key = (Opaque_140b4ec20_key*)key__p;
    int64_t count = this->overlappingCollidables.size;
    if ((int32_t)count > 0) {
        void* const* p = *(void***)&this->overlappingCollidables.data;
        ptrdiff_t i = 0;
        do {
            if (*p == key) {
                *out = 1;
                return out;
            }
            ++i;
            ++p;
        } while (i < count);
    }
    *out = 0;
    return out;
}
