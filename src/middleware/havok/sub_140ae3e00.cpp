// name: hkbHandIkModifier::~hkbHandIkModifier  // src: EXE (RTTI: slot 0 of hkbHandIkModifier's vtable, the deleting destructor)
// sub_140ae3e00: flag-gated dispatch via TLS object vtable (+0x10), or sub_141177a80 when flag 4 set.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae3e00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae3e00_a1 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae3e00_a1) == 0xA, "Struct_140ae3e00_a1 layout");
}

struct Obj;
extern "C" void hkbHandIkModifier_dtor_e0ec0(Obj* self);  // 140ae0ec0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" Obj* sub_140ae3e00(Obj* self /* src: GUESS (high) */, unsigned int deleteFlags /* src: GUESS (high) */) {
    unsigned int edi = deleteFlags;
    hkbHandIkModifier_dtor_e0ec0(self);
    if ((edi & 1) == 0)
        return self;
    if ((edi & 4) != 0) {
        ((void (*)(Obj*, unsigned int))crt_global_delete)(self, 0x78);
        return self;
    }
    unsigned short w = ((Struct_140ae3e00_a1*)self)->allocSize;
    unsigned int allocSize;
    if (w != 0xFFFF)
        allocSize = w;
    else
        allocSize = 0x78;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
