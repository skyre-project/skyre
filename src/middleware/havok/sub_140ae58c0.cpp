// name: hkbTransformVectorModifierInternalState::~hkbTransformVectorModifierInternalState  // src: EXE (RTTI: slot 0 of hkbTransformVectorModifierInternalState's vtable, the deleting destructor)
#include "types/hkMemoryRouter.h"
#include "types/hkbTransformVectorModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbTransformVectorModifierInternalState* sub_140ae58c0(hkbTransformVectorModifierInternalState* self, unsigned char flags) {
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x20);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x20;
    else
        n = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, n);
    return self;
}
