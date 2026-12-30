// name: BSScript_InitRecordFromSource  // src: GUESS (confidence: low) (clears flags, copies src into self+8 via assignment helper, zeroes fields, masks high bits, returns )
// sub_1414e31f0: init record {dword flags; ptr@8; qword@0x10; ptr@0x18; masked dwords@0x20..0x28; qword@0x30}; returns this
#include "types/Struct_1414e31f0.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1414e31f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e31f0_self {
    unsigned int refCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk10;           // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_1414e31f0_self) == 0x38, "Struct_1414e31f0_self layout");
}

// Opaque_1414e31f0_defaults: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e31f0_defaults;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct PtrGuard {
    void** p;
    ~PtrGuard() {}
};
}

extern "C" Struct_1414e31f0* sub_1414e31f0(Struct_1414e31f0_self* self /* src: GUESS (high) */, void* const* src /* src: GUESS (medium) */) {
    // clear the flags dword first
    self->refCount = 0;
    PtrGuard guard = {(void**)&self->name};  // src: GUESS (low)
    BSFixedString_ctor_b1040(guard.p, (void*)src);
    self->unk10 = 0;
    Opaque_1414e31f0_defaults* defaults = (Opaque_1414e31f0_defaults*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    BSFixedString_ctor_b1040(&self->unk18, defaults);  // src: GUESS (low)
    // keep only the high bits of each masked field
    self->unk20 &= 0xFF000000u;
    self->unk24 &= 0xE0000000u;
    self->unk28 &= 0xFE000000u;
    self->unk30 = 0;
    return (Struct_1414e31f0*)self;  // src: GUESS (low)
}
