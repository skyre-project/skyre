// name: hkbMirrorModifier::~hkbMirrorModifier  // src: EXE (RTTI: slot 0 of hkbMirrorModifier's vtable, the deleting destructor)
// sub_140ae4320: sub-object teardown/free dispatch on flag bits; returns this.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae4320_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae4320_a1 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x2E];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ae4320_a1) == 0x40, "Struct_140ae4320_a1 layout");
}

struct Obj;

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

extern "C" Obj* sub_140ae4320(Obj* a1, unsigned int a2) {
    unsigned char f = a2;
    hkStringPtr_dtor(((Struct_140ae4320_a1*)a1)->unk38);
    hkbNode_dtor_d1a70(a1);
    if (!(f & 1))
        return a1;
    if (f & 4) {
        ((void (*)(Obj*, unsigned int))crt_global_delete)(a1, 0x58);
        return a1;
    }
    unsigned short v6 = ((Struct_140ae4320_a1*)a1)->unk08;
    unsigned int v7;
    if (v6 == 0xFFFF)
        v7 = 0x58;
    else
        v7 = v6;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v7);
    return a1;
}
