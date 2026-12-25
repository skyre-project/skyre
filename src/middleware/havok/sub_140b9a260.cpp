// name: hkpMouseSpringAction::~hkpMouseSpringAction  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpMouseSpringAction() override)
// sub_140b9a260: reset buffer state; free old storage; optional TLS-dispatched release; returns this
#include "types/hkpSimulationIsland.h"
#include "types/hkpMouseSpringAction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b9a260_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b9a260_vt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b9a260_vt) == 0x28, "Struct_140b9a260_vt layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" void hkpUnaryAction_dtor_50130(void*);  // 140b50130
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkpMouseSpringAction* sub_140b9a260(hkpMouseSpringAction* a1, unsigned char a2, unsigned int a3, hkpSimulationIsland* a4) {
    unsigned int v4 = a1->applyCallbacks.capacityAndFlags;
    a1->applyCallbacks.size = 0;
    if ((int)v4 >= 0) {
        typedef void (*FreeFn)(void*, void*, unsigned int);
        Struct_140b9a260_vt* vt = (Struct_140b9a260_vt*)*(char**)hkContainerHeapAllocator_s_alloc;
        FreeFn f = *(FreeFn*)vt->unk20;
        f(hkContainerHeapAllocator_s_alloc, a1->applyCallbacks.data, (v4 & 0x3fffffff) << 3);
    }
    a1->applyCallbacks.data = 0;
    a1->applyCallbacks.capacityAndFlags = 0x80000000;
    hkpUnaryAction_dtor_50130(a1);
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x90);
        return a1;
    }
    unsigned short v7 = a1->memSizeAndFlags;
    unsigned int v8 = (v7 == 0xFFFF) ? 0x90u : (unsigned int)v7;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v8);
    return a1;
}
