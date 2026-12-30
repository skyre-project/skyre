// NativeLatentFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction3.h
#include "types/NativeLatentFunction3.h"

namespace {
// Struct_140a54760_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a54760_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140a54760_unk30) == 0x30, "Struct_140a54760_unk30 layout");
}

namespace {
// Struct_140a54760_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSScript::NF_util::NativeFunctionBase, field names from there)
struct Struct_140a54760_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned long long _retType;           // 28
    Struct_140a54760_unk30* params;      // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a54760_self) == 0x38, "Struct_140a54760_self layout");
}

// Opaque_140a54760_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a54760_a4;
extern "C" void* vtbl_1419aeec0[];
extern "C" void* vtbl_1419aef80[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
namespace {
struct Slot {
    unsigned long long q;
};
}

// sub_140a54760  name: BSScript::NF_util::LatentNativeFunction3::LatentNativeFunction3  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor with 3 params, sets native then latent vtable, sets latent flag at +0x)
// flags: -Ot
// sub_140a54760: BSScript latent-function-3 ctor: base ctor, native vtable, TLS alloc-tag scope (0x14), return slot
// type 5 and three default slots type 4; then switches to the latent vtable, clears +0x28, sets the latent flag.
NativeLatentFunction3* NativeLatentFunction3::LatentNativeFunction3(const char* name /* src: GUESS (medium) entry name passed to base ctor */, const char* cls /* src: GUESS (medium) class name passed to base ctor */, Opaque_140a54760_a4* stubHandler /* src: GUESS (low) owner pointer stored at +0x50 */) {
    SKD_FN(140a54760);
    Struct_140a54760_self* self = (Struct_140a54760_self*)this;
    BSScript_NF_util_NativeFunctionBase_ctor(self, name, cls, false, 3);
    self->vtbl = vtbl_1419aeec0;
    *(void**)&this->stub = stubHandler;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium) TLS alloc-tag slot
    Slot slot;  // src: GUESS (medium) scratch value used to build 8-byte slot contents
    slot.q = 0;
    *(volatile unsigned*)&slot = 5;
    unsigned oldTag = *tlsTag;  // src: GUESS (high) saved so the scope can restore it
    *tlsTag = 0x14;
    self->_retType = slot.q;
    slot.q = 0;
    *(volatile unsigned*)&slot = 4;
    self->params->unk08 = slot.q;
    slot.q = 0;
    *(volatile unsigned*)&slot = 4;
    self->params->unk18 = slot.q;
    slot.q = 0;
    *(volatile unsigned*)&slot = 4;
    self->params->unk28 = slot.q;
    *tlsTag = oldTag;
    self->vtbl = vtbl_1419aef80;
    self->_retType = 0;
    *(unsigned char*)&this->_isLatent = 1;
    return (NativeLatentFunction3*)self;
}
