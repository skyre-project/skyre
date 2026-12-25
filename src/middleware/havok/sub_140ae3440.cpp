// name: hkbEventsFromRangeModifierInternalState::~hkbEventsFromRangeModifierInternalState  // src: EXE (RTTI: slot 0 of hkbEventsFromRangeModifierInternalState's vtable, the deleting destructor)
// sub_140ae3440: hkBaseObject-style reset; optional free via global vcall, else TLS-object dispatch; returns this.
#include "types/hkbEventsFromRangeModifierInternalState.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae3440_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae3440_vt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae3440_vt) == 0x28, "Struct_140ae3440_vt layout");
}

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbEventsFromRangeModifierInternalState* sub_140ae3440(hkbEventsFromRangeModifierInternalState* a1, char a2) {
    int v2 = a1->wasActiveInPreviousFrame.capacityAndFlags;
    a1->wasActiveInPreviousFrame.size = 0;
    if (v2 >= 0) {
        void* obj = hkContainerHeapAllocator_s_alloc;
        Struct_140ae3440_vt* vt = (Struct_140ae3440_vt*)*(void***)obj;
        (*(void (**)(void*, void*, unsigned int))vt->unk20)(obj, a1->wasActiveInPreviousFrame.data, v2 & 0x3FFFFFFF);
    }
    a1->wasActiveInPreviousFrame.data = 0;
    a1->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000u;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x20);
        return a1;
    }
    unsigned short v5 = a1->memSizeAndFlags;
    unsigned int v6 = (v5 == 0xFFFF) ? 0x20u : (unsigned int)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj2 = tls->heap;
    obj2->blockFree(a1, v6);
    return a1;
}
