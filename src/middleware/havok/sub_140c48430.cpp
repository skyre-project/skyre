// name: hkxAnimatedMatrix::~hkxAnimatedMatrix  // src: EXE (RTTI: slot 0 of hkxAnimatedMatrix's vtable, the deleting destructor)
// sub_140c48430: hkBaseObject-style init; optional free/TLS-dispatch release; returns this.
#include "types/hkxAnimatedMatrix.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkxAnimatedMatrix* sub_140c48430(hkxAnimatedMatrix* self, char a2) {
    int v2 = self->matrices.capacityAndFlags;
    self->matrices.size = 0;
    if (v2 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->matrices.data, (unsigned)(((unsigned)v2 & 0x3fffffff) << 6));
    self->matrices.data = 0;
    self->matrices.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned v6 = (v5 == 0xFFFF) ? 0x28u : (unsigned)v5;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, v6);
    return self;
}
