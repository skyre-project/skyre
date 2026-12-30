// name: hkpCachingShapePhantom::~hkpCachingShapePhantom  // src: HAVOK_SDK (between matched neighbours of the same object 0.711, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpCachingShapePhantom::~hkpCachingShapePhantom(void))
// sub_140b660e0: hkpCachingShapePhantom-style teardown (release entries, free array, tail-call base dtor)
#include "types/hkMemoryAllocator.h"
#include "types/hkpCachingShapePhantom.h"
#include "global_names.h"  // global names
extern "C" void** hkpPhantom_dtor_6f4f0(void* phantom);  // 140b6f4f0
extern "C" char DAT_1419f4688[];
extern "C" char DAT_1419f5600[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140b660e0(hkpCachingShapePhantom* self) {
    // a stack hkpConstraintOwner: vtable, hkReferencedObject word 0x1ffff, then hkpConstraintInfoSpu2 (4 ints at
    // +0x10) which the contact manager's remove path (sub_140b7d730 -> sub_140b7d010) decrements at +0x14..+0x1f
    // during agent cleanup. Retail reserves rsp+0x20..0x40 = 0x20 bytes; the old 0x10 struct let those writes reach
    // our saved registers / return address. (savearg3 2026-11-22; layout from the Havok 2010.2 headers, typing only)
    struct Owner {
        void* vt;
        int v;
        int pad;
        int constraintInfo[4];
    };
    static_assert(sizeof(Owner) == 0x20, "hkpConstraintOwner is 0x20 bytes");
    *(void**)self = hkpCachingShapePhantom_vftable;
    Owner o;
    o.v = 0x1FFFF;
    o.vt = hkpConstraintOwner_vftable;
    int lastIdx = self->collisionDetails.size - 1;
    long long i = lastIdx;
    if (lastIdx >= 0) {
        long long off = 0x10LL * lastIdx;
        do {
            void* obj = *(void**)((char*)self->collisionDetails.data + off);
            (*(void (**)(void*, void*))(*(char**)obj + 0x38))(obj, &o);
            --i;
            off -= 0x10;
        } while (i >= 0);
    }
    int capFlags = self->collisionDetails.capacityAndFlags;
    self->collisionDetails.size = 0;
    if (capFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->collisionDetails.data, ((unsigned)capFlags & 0x3FFFFFFFu) << 4);
    }
    self->collisionDetails.data = 0;
    self->collisionDetails.capacityAndFlags = 0x80000000;
    return hkpPhantom_dtor_6f4f0(self);
}
