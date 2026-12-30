// name: hkpPhysicsData::~hkpPhysicsData  // src: EXE (RTTI: slot 0 of hkpPhysicsData's vtable, the deleting destructor)
// sub_140b9c300: dispatch a1 through TLS-held vtable slot 0xB+0x10 with a size (0x28 if 0xFFFF), or sub_141177a80 for flag 4.
#include "types/hkpPhysicsData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" void hkpPhysicsData_dtor_a1a90(hkpPhysicsData*);  // 140ba1a90
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" hkpPhysicsData* sub_140b9c300(hkpPhysicsData* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    if ((flags & 1) == 0) {
        hkpPhysicsData_dtor_a1a90(self);
        return self;
    }
    hkpPhysicsData_dtor_a1a90(self);
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree((void*)((long long)self), v);
    return self;
}
