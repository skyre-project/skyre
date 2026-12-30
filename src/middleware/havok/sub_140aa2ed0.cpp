// name: hkLifoAllocator::Quit  // src: COMMONLIB (CommonLibSSE-po3)
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140aa2e30.h"
#include "types/hkLifoAllocator.h"
#include <windows.h>

namespace {
// Struct_140aa2ed0_impl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa2ed0_impl {
    unsigned char _pad_0[0x10];
    void* slabs;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa2ed0_impl) == 0x18, "Struct_140aa2ed0_impl layout");
}

extern "C" __int64 sub_140aa2ed0(hkLifoAllocator* self) {
    hkMemoryAllocator* alloc = self->internalAllocator;
    if (self->cur) {
        alloc->blockFree(*(void**)((Struct_140aa2ed0_impl*)self->impl)->slabs, self->slabSize);
    }
    void* cachedEmptySlab = self->cachedEmptySlab;
    if (cachedEmptySlab) {
        alloc->blockFree(cachedEmptySlab, self->slabSize);
    }
    Struct_140aa2e30* impl = (Struct_140aa2e30*)self->impl;
    alloc = self->internalAllocator;
    int unk1C = impl->slabCapacity;
    impl->unk18 = 0;
    if (unk1C >= 0) {
        alloc->bufFree(impl->slabs, ((unsigned)unk1C & 0x3fffffffu) << 3);
    }
    impl->slabs = 0;
    impl->slabCapacity = 0x80000000u;
    Struct_140aa2e30* reloadedImpl = (Struct_140aa2e30*)self->impl;
    alloc = self->internalAllocator;
    int unk0C = reloadedImpl->unk0C;
    reloadedImpl->unk08 = 0;
    if (unk0C >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)alloc)->bufFree)(alloc, reloadedImpl->unk00, (((unsigned)unk0C & 0x3fffffffu) * 3u) << 3);
    }
    reloadedImpl->unk00 = 0;
    reloadedImpl->unk0C = 0x80000000u;
    alloc = self->internalAllocator;
    __int64 result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)alloc)->blockFree)(alloc, self->impl, 0x28);
    self->impl = 0;
    return result;
}
