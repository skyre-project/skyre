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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMouseSpringAction* sub_140b9a260(hkpMouseSpringAction* self /* src: GUESS (high) */, unsigned char flags /* src: GUESS (high) */, unsigned int a3, hkpSimulationIsland* a4) {
    unsigned int capFlags = self->applyCallbacks.capacityAndFlags;
    self->applyCallbacks.size = 0;
    if ((int)capFlags >= 0) {
        typedef void (*FreeFn)(void*, void*, unsigned int);
        Struct_140b9a260_vt* vt = (Struct_140b9a260_vt*)*(char**)hkContainerHeapAllocator_s_alloc;
        FreeFn f = *(FreeFn*)vt->unk20;
        f(hkContainerHeapAllocator_s_alloc, self->applyCallbacks.data, (capFlags & 0x3fffffff) << 3);
    }
    self->applyCallbacks.data = 0;
    self->applyCallbacks.capacityAndFlags = 0x80000000;
    hkpUnaryAction_dtor_50130(self);
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x90);
        return self;
    }
    unsigned short memSizeRaw = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeRaw == 0xFFFF) ? 0x90u : (unsigned int)memSizeRaw;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
