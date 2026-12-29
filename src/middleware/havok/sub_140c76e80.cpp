// name: hkPooledAllocator::blockFree  // src: HAVOK_SDK (vtable slot 0x2 of hkPooledAllocator, declared by hkMemoryAllocator: void blockFree(void* p, std::int32_t numBytes))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c76e80: round size up to 4, debit budget at +0x18; if over +0x38 threshold, debit +0x14, virtual-call owner at +0x28, then call sub_140c78960(this+0x40, a2).
#include "types/hkMemoryAllocator.h"
#include "types/hkPooledAllocator.h"
extern "C" void hkMapBase_remove_ByKey_78960(void* self, void* key);  // 140c78960

struct Opaque_140c76e80_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c76e80(hkPooledAllocator* self, Opaque_140c76e80_a2* key /* src: GUESS (medium) */, int numBytes) {
    int alignedSize = (numBytes + 3) & ~3;
    self->statsUsed -= alignedSize;
    if (alignedSize > self->blockSize) {
        self->statsAllocated -= alignedSize;
        hkMemoryAllocator* o = self->large;
        ((void (*)(void*, void*, int))(*(hkMemoryAllocator_vtbl**)o)->blockFree)(o, key, numBytes);
        hkMapBase_remove_ByKey_78960(&self->largeAllocs, key);
    }
}
