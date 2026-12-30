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
    void* hkpBroadPhaseListenerVtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04320_a1) == 0x18, "Struct_140c04320_a1 layout");
}

extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419f4ed8[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpNullBroadPhaseListener* sub_140c04320(hkpNullBroadPhaseListener* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    ((Struct_140c04320_a1*)self)->hkpBroadPhaseListenerVtbl = hkpBroadPhaseListener_vftable;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)self, 0x18);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int blockSize;
    if (w == 0xFFFF)
        blockSize = 0x18;
    else
        blockSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(self, blockSize);
    return self;
}
