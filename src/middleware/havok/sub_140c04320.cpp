// name: hkpNullBroadPhaseListener::~hkpNullBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpNullBroadPhaseListener's vtable, the deleting destructor)
// sub_140c04320: hkBaseObject/hkpBroadPhaseListener ctor; flag-driven free or TLS-allocator dispatch, returns this.
#include "types/hkpNullBroadPhaseListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c04320_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c04320_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c04320_a1) == 0x18, "Struct_140c04320_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f4ed8[];
extern "C" char DAT_141820b98[];

extern "C" hkpNullBroadPhaseListener* sub_140c04320(hkpNullBroadPhaseListener* a1, char a2) {
    ((Struct_140c04320_a1*)a1)->unk10 = hkpBroadPhaseListener_vftable;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x18);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x18;
    else
        v4 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
