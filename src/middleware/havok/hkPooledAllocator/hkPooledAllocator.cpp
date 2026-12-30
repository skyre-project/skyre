// hkPooledAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkPooledAllocator.h
#include "types/hkPooledAllocator.h"
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
struct Opaque_140c76f20_a2;

// sub_140c76f20  name: hkPooledAllocator::getAllocatedSize  // src: LE_MAP (?getAllocatedSize@hkPooledAllocator@@UAEHPBXH@Z, matched by vtable slot 0x9 of hkPooledAllocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c76f20: allocator size rounding / fallback vfunc +0x48 dispatch
uint64_t hkPooledAllocator::getAllocatedSize_140c76f20(void* a2__p, int numBytes /* src: GUESS (medium) */) {
    SKD_FN(140c76f20);
    Opaque_140c76f20_a2* memPtr = (Opaque_140c76f20_a2*)a2__p;
    if (numBytes < 4) {
        unsigned int v = ((numBytes + 3) & ~3u) - 1;
        v |= v >> 16;
        v |= v >> 8;
        v |= v >> 4;
        v |= v >> 2;
        v |= v >> 1;
        return v + 1;
    }
    if (numBytes <= this->blockSize) {
        return (unsigned int)((numBytes + 15) & ~15);
    }
    hkMemoryAllocator* inner = this->large;
    return ((uint64_t (*)(void*, void*, int))(*(hkMemoryAllocator_vtbl**)inner)->getAllocatedSize)(inner, memPtr, numBytes);
}
