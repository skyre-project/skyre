// name: hkxVertexSelectionChannel::~hkxVertexSelectionChannel  // src: EXE (RTTI: slot 0 of hkxVertexSelectionChannel's vtable, the deleting destructor)
// sub_140c49410: reset hkBaseObject-style array/vtable at this, then free or dispatch via TLS object.
#include "types/hkxVertexSelectionChannel.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkxVertexSelectionChannel* sub_140c49410(hkxVertexSelectionChannel* a1, char a2) {
    unsigned int n = a1->selectedVertices.capacityAndFlags;
    a1->selectedVertices.size = 0;
    if ((int)n >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->selectedVertices.data, (n & 0x3fffffff) << 2);
    a1->selectedVertices.data = 0;
    a1->selectedVertices.capacityAndFlags = 0x80000000;
    *(char**)a1 = hkBaseObject_vftable;
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0x20);
        return a1;
    }
    unsigned short v5 = a1->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x20;
    else
        v6 = v5;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(a1, v6);
    return a1;
}
