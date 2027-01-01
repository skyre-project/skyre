// name: ReleaseOwnedAndRefCountedMembers  // src: GUESS (confidence: low) (destroys owned object at +0x30 with sized delete, then drops refcount at +0x38 via vtable slot 0)
// sub_1411ea080: release a1->+0x30 (dtor + sized delete 0x30), then refcount-release a1->+0x38 via vtable[0].
#include "types/PathingCell.h"
#include "types/BSCompressedNavmeshBounds.h"
#include <intrin.h>

namespace {
// Struct_1411ea080_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ea080_self {
    unsigned char _pad_0[0x30];
    void* bounds;                        // 30  src: GUESS (medium)
    void* cell;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ea080_self) == 0x40, "Struct_1411ea080_self layout");
}

extern "C" void BSCompressedNavmeshBounds_dtor(void* self);  // 1411ecb70: ReleaseHeapContexts
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void sub_1411ea080(Struct_1411ea080_self* self /* src: GUESS (medium) */) {
    BSCompressedNavmeshBounds* owned = (BSCompressedNavmeshBounds*)self->bounds;  // src: GUESS (medium)
    if (owned) {
        BSCompressedNavmeshBounds_dtor(owned);
        operator_delete_sized(owned, 0x30);
    }
    PathingCell* refCounted = (PathingCell*)self->cell;  // src: GUESS (medium) [retyped refCounted -> PathingCell: GUESS (confidence: medium), read off the code]
    if (refCounted) {
        // Last reference drops here: vtable[0] is the destructor/free slot.
        if (_InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            ((void (*)(void*, unsigned int))(*(PathingCell_vtbl**)refCounted)->__vecDelDtor)(refCounted, 1);
    }
}
