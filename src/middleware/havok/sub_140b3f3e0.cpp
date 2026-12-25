// name: hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape  // src: EXE (RTTI: slot 0 of hkpCompressedSampledHeightFieldShape's vtable, the deleting destructor)
// Dispatches a deferred release/free of the object at a1 via the allocator vtable or the TLS-held manager, then returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" char DAT_1420bce08[];
extern "C" unsigned long DAT_14325a844;
extern "C" void hkBaseObject_dtor_46df0(void** a);  // 140b46df0
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140b3f3e0(hkpCompressedSampledHeightFieldShape* a1, unsigned int a2) {
    hkpCompressedSampledHeightFieldShape* self = a1;
    int v2 = self->storage.capacityAndFlags;
    self->storage.size = 0;
    if (v2 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->storage.data, 2u * ((unsigned int)v2 & 0x3fffffffu));
    self->storage.data = 0;
    self->storage.capacityAndFlags = 0x80000000u;
    hkBaseObject_dtor_46df0((void**)self);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x90);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x90u : (unsigned int)v5;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v6);
    return a1;
}
