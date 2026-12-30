// name: hkpAabbPhantom::~hkpAabbPhantom  // src: HAVOK_SDK (between matched neighbours of the same object 0.952, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpAabbPhantom::~hkpAabbPhantom(void))
// hkpAabbPhantom-style ctor: set vptr, conditional free via global allocator vtable+0x20, reset fields, tail-call sub_140b6f4f0
#include "types/hkpAabbPhantom.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419ebce8[];
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkpPhantom_dtor_6f4f0(void* p);  // 140b6f4f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b4e440(hkpAabbPhantom* self) {
    *(void**)self = hkpAabbPhantom_vftable;
    int capFlags = self->overlappingCollidables.capacityAndFlags;
    self->overlappingCollidables.size = 0;
    if (capFlags >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->overlappingCollidables.data, (capFlags & 0x3fffffff) * 8);
    }
    self->overlappingCollidables.data = 0;
    self->overlappingCollidables.capacityAndFlags = 0x80000000u;
    return hkpPhantom_dtor_6f4f0(self);
}
