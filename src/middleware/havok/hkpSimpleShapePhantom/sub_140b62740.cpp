// name: hkpSimpleShapePhantom::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpPhantom; Havok's name for it; CommonLib: Clone)
// locals: src: GUESS (confidence: medium) (named from their use)
// Per-TLS-thread object build: allocates 0x1c0 record, resizes/copies two pointer arrays, returns record.
#include "types/hkpWorldObject.h"
#include "types/hkpSimpleShapePhantom.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b62740_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b62740_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b62740_v3) == 0xA, "Struct_140b62740_v3 layout");
}

extern "C" void* hkpSimpleShapePhantom_ctor_62260(void** self, void* a, void* b, int c);  // 140b62260
extern "C" void hkpWorldObject_copyProperties(void* self, hkpWorldObject* other);  // 140b4de90
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

extern "C" hkpSimpleShapePhantom* sub_140b62740(hkpSimpleShapePhantom* self) {
    void** obj = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    Struct_140b62740_v3* v3 = (Struct_140b62740_v3*)((hkMemoryAllocator*)obj)->blockAlloc(0x1c0);
    v3->unk08 = 0x1c0;
    hkpSimpleShapePhantom* simpleShapePhantom = (hkpSimpleShapePhantom*)hkpSimpleShapePhantom_ctor_62260((void**)v3, (void*)self->collidable.shape, (char*)&self->motionState, (int)self->collidable.broadPhaseHandle.collisionFilterInfo);
    int memory = simpleShapePhantom->overlapListeners.capacityAndFlags;
    int m = memory & 0x3fffffff;
    if (m < self->overlapListeners.size) {
        if (memory >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(simpleShapePhantom->overlapListeners.data, (unsigned int)(8 * m));
        int v13 = 8 * self->overlapListeners.size;
        simpleShapePhantom->overlapListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v13);
        simpleShapePhantom->overlapListeners.capacityAndFlags = v13 / 8;
    }
    void** v6 = (void**)simpleShapePhantom->overlapListeners.data;
    long long v7 = self->overlapListeners.size;
    simpleShapePhantom->overlapListeners.size = (int)v7;
    if ((int)v7 > 0) {
        ptrdiff_t sourceOffset = (char*)self->overlapListeners.data - (char*)v6;
        do {
            *v6 = *(void**)((char*)v6 + sourceOffset);
            ++v6;
            --v7;
        } while (v7);
    }
    m = simpleShapePhantom->phantomListeners.capacityAndFlags & 0x3fffffff;
    if (m < self->phantomListeners.size) {
        if (simpleShapePhantom->phantomListeners.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(simpleShapePhantom->phantomListeners.data, (unsigned int)(8 * m));
        int v13 = 8 * self->phantomListeners.size;
        simpleShapePhantom->phantomListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v13);
        simpleShapePhantom->phantomListeners.capacityAndFlags = v13 / 8;
    }
    void** data = (void**)simpleShapePhantom->phantomListeners.data;
    long long size = self->phantomListeners.size;
    simpleShapePhantom->phantomListeners.size = (int)size;
    if ((int)size > 0) {
        ptrdiff_t secondOffset = (char*)self->phantomListeners.data - (char*)data;
        do {
            *data = *(void**)((char*)data + secondOffset);
            ++data;
            --size;
        } while (size);
    }
    hkpWorldObject_copyProperties(simpleShapePhantom, (hkpWorldObject*)self);
    return simpleShapePhantom;
}
