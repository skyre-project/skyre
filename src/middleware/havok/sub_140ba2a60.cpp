// name: hkpDashpotAction::hkpDashpotAction  // src: HAVOK_SDK (between matched neighbours of the same object 0.767; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// sub_140ba2a60: hkpDashpotAction constructor (base ctor call, vtable store, float fields, zero 0x40..0x60, return this)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"

extern "C" void hkpBinaryAction_ctor(void* self, void*, void*, void*);  // 140c2e2e0
extern "C" char DAT_1419fa040[];

namespace {
struct Obj_sub_140ba2a60 {
    void* __vftable;
    unsigned char _pad_8[0x38];
    unsigned char unk40;
    unsigned char _pad_41[0xF];
    unsigned char unk50;
    unsigned char _pad_51[0xF];
    unsigned char unk60;
    unsigned char _pad_61[0x3];
    unsigned char unk64;
};
}
struct Opaque_140ba2a60_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba2a60_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ba2a60_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140ba2a60(Obj_sub_140ba2a60* self, Opaque_140ba2a60_a2* entityA, Opaque_140ba2a60_a3* entityB, Opaque_140ba2a60_a4* userData) {
    hkpBinaryAction_ctor(self, entityA, entityB, userData);
    *(unsigned*)(&self->unk60) = 0x3dcccccdu;
    self->__vftable = hkpDashpotAction_vftable;
    *(unsigned*)(&self->unk64) = 0x3c23d70au;
    _mm_store_ps((float*)(&self->unk40), _mm_setzero_ps());
    _mm_store_ps((float*)(&self->unk50), _mm_setzero_ps());
    return self;
}
