// name: hkbComputeRotationFromAxisAngleModifierInternalState::~hkbComputeRotationFromAxisAngleModifierInternalState  // src: EXE (RTTI: slot 0 of hkbComputeRotationFromAxisAngleModifierInternalState's vtable, the deleting destructor)
// hkBaseObject scalar-deleting-style dtor: set vptr, free via TLS allocator or sub_141177a80.
#include "types/hkbComputeRotationFromAxisAngleModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkbComputeRotationFromAxisAngleModifierInternalState* sub_140ae2880(hkbComputeRotationFromAxisAngleModifierInternalState* self, char flags) {
    *(void***)self = (void**)hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v;
    if (w == 0xFFFF)
        v = 0x20;
    else
        v = w;
    hkMemoryAllocator* obj = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
    obj->blockFree(self, v);
    return self;
}
