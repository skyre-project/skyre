// name: hkpMultiRayShape::~hkpMultiRayShape  // src: EXE (RTTI: slot 0 of hkpMultiRayShape's vtable, the deleting destructor)
// Reset hkBaseObject-style header fields, set vtable, then release/free via allocator or TLS-held heap (returns this).
#include "types/hkpMultiRayShape.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b3e0f0(hkpMultiRayShape* multiRayShape, char flags) {
    hkpMultiRayShape* self = multiRayShape;
    int capacityAndFlags = self->rays.capacityAndFlags;
    self->rays.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->rays.data, (unsigned)((capacityAndFlags & 0x3fffffff) << 5));
    }
    self->rays.data = 0;
    self->rays.capacityAndFlags = 0x80000000u;
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return multiRayShape;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(multiRayShape, 0x38);
        return multiRayShape;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned allocSize = (memSizeAndFlags == 0xFFFF) ? 0x38u : (unsigned)memSizeAndFlags;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(multiRayShape, allocSize);
    return multiRayShape;
}
