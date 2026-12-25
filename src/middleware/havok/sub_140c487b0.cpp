// name: hkxEdgeSelectionChannel::~hkxEdgeSelectionChannel  // src: EXE (RTTI: slot 0 of hkxEdgeSelectionChannel's vtable, the deleting destructor)
// hkBaseObject-style ctor/dtor: resets the array header, frees the buffer via the allocator, and optionally frees the object through the TLS allocator.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkxEdgeSelectionChannel.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkxEdgeSelectionChannel* sub_140c487b0(hkxEdgeSelectionChannel* a1, char a2) {
    int cap = a1->selectedEdges.capacityAndFlags;
    a1->selectedEdges.size = 0;
    if (cap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->selectedEdges.data, (cap & 0x3fffffff) * 4);
    }
    a1->selectedEdges.data = 0;
    a1->selectedEdges.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x20);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v6;
    if (w == 0xFFFF)
        v6 = 0x20;
    else
        v6 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* p = value->heap;
    p->blockFree(a1, v6);
    return a1;
}
