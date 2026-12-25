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
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140ae3e00_a1) == 0xA, "Struct_140ae3e00_a1 layout");
}

struct Obj;
extern "C" void hkbHandIkModifier_dtor_e0ec0(Obj* self);  // 140ae0ec0
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" Obj* sub_140ae3e00(Obj* a1, unsigned int a2) {
    unsigned int edi = a2;
    hkbHandIkModifier_dtor_e0ec0(a1);
    if ((edi & 1) == 0)
        return a1;
    if ((edi & 4) != 0) {
        ((void (*)(Obj*, unsigned int))crt_global_delete)(a1, 0x78);
        return a1;
    }
    unsigned short w = ((Struct_140ae3e00_a1*)a1)->unk08;
    unsigned int v7;
    if (w != 0xFFFF)
        v7 = w;
    else
        v7 = 0x78;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v7);
    return a1;
}
