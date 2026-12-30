// name: hkpSimpleShapePhantom::clone  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xc of hkpPhantom; Havok's name for it; CommonLib: Clone)
// locals: src: GUESS (confidence: medium) (named from their use)
// Per-TLS-thread object build: allocates 0x1c0 record, resizes/copies two pointer arrays, returns record.
#include "types/hkpWorldObject.h"
#include "types/hkpSimpleShapePhantom.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

// hkpSimpleShapePhantom in sub_140b62740: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" void* hkpSimpleShapePhantom_ctor_62260(void** self, void* a, void* b, int c);  // 140b62260
extern "C" void hkpWorldObject_copyProperties(void* self, hkpWorldObject* other);  // 140b4de90
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpSimpleShapePhantom* sub_140b62740(hkpSimpleShapePhantom* self) {
    void** obj = *(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    hkpSimpleShapePhantom* v3 = (hkpSimpleShapePhantom*)((hkMemoryAllocator*)obj)->blockAlloc(0x1c0);
    v3->memSizeAndFlags = 0x1c0;
    hkpSimpleShapePhantom* simpleShapePhantom = (hkpSimpleShapePhantom*)hkpSimpleShapePhantom_ctor_62260((void**)v3, (void*)self->collidable.shape, (char*)&self->motionState, (int)self->collidable.broadPhaseHandle.collisionFilterInfo);
    int memory = simpleShapePhantom->overlapListeners.capacityAndFlags;
    int m = memory & 0x3fffffff;
    if (m < self->overlapListeners.size) {
        if (memory >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(simpleShapePhantom->overlapListeners.data, (unsigned int)(8 * m));
        int byteSize = 8 * self->overlapListeners.size;
        simpleShapePhantom->overlapListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteSize);
        simpleShapePhantom->overlapListeners.capacityAndFlags = byteSize / 8;
    }
    void** cursor = (void**)simpleShapePhantom->overlapListeners.data;
    long long count = self->overlapListeners.size;
    simpleShapePhantom->overlapListeners.size = (int)count;
    if ((int)count > 0) {
        ptrdiff_t sourceOffset = (char*)self->overlapListeners.data - (char*)cursor;
        do {
            *cursor = *(void**)((char*)cursor + sourceOffset);
            ++cursor;
            --count;
        } while (count);
    }
    m = simpleShapePhantom->phantomListeners.capacityAndFlags & 0x3fffffff;
    if (m < self->phantomListeners.size) {
        if (simpleShapePhantom->phantomListeners.capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(simpleShapePhantom->phantomListeners.data, (unsigned int)(8 * m));
        int byteSize = 8 * self->phantomListeners.size;
        simpleShapePhantom->phantomListeners.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteSize);
        simpleShapePhantom->phantomListeners.capacityAndFlags = byteSize / 8;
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
