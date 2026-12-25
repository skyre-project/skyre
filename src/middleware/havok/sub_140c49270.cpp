// name: hkxVertexFloatDataChannel::~hkxVertexFloatDataChannel  // src: EXE (RTTI: slot 0 of hkxVertexFloatDataChannel's vtable, the deleting destructor)
// sub_140c49270: reset object fields, stamp hkBaseObject vtable, then free/dispatch per flags (returns self).
#include "types/hkMemoryRouter.h"
#include "types/hkxVertexFloatDataChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c49270(hkxVertexFloatDataChannel* self, unsigned char a2) {
    hkxVertexFloatDataChannel* a1 = self;
    int v2 = a1->perVertexFloats.capacityAndFlags;
    a1->perVertexFloats.size = 0;
    if (v2 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->perVertexFloats.data, (unsigned int)(v2 & 0x3fffffff) * 4);
    }
    a1->perVertexFloats.data = 0;
    a1->perVertexFloats.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x28);
        return self;
    }
    unsigned short v5 = a1->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x28u : (unsigned int)v5;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = Value->heap;
    o->blockFree(self, v6);
    return self;
}
