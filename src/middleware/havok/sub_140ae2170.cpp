// name: hkbBoolVariableSequencedData::~hkbBoolVariableSequencedData  // src: EXE (RTTI: slot 0 of hkbBoolVariableSequencedData's vtable, the deleting destructor)
// Resets an hkBaseObject-style buffer: frees heap storage via the global allocator, sets vtable, and dispatches to the TLS-held manager when flags require.
#include "types/hkbBoolVariableSequencedData.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbBoolVariableSequencedData* sub_140ae2170(hkbBoolVariableSequencedData* a1, char a2) {
    int n = a1->samples.capacityAndFlags;
    a1->samples.size = 0;
    if (n >= 0) {
        unsigned sz = ((unsigned)n & 0x3fffffffu) << 3;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->samples.data, sz);
    }
    a1->samples.data = 0;
    a1->samples.capacityAndFlags = 0x80000000u;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x28u);
        return a1;
    }
    unsigned short v5 = a1->memSizeAndFlags;
    unsigned v6 = (v5 == 0xFFFF) ? 0x28u : (unsigned)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
