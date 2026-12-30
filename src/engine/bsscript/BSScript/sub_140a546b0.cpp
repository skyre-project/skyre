// name: NativeLatentFunction1<TESObjectREFR,void,float>::NativeLatentFunction1  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, swaps vtbl_1419ac640 then vtbl_1419ac700, sets latent flag at +0x42)
// sub_140a546b0: NativeLatentFunction1<TESObjectREFR,void,float> ctor (built as NativeFunction1<...,bool,float>
// first, then re-tagged latent): base init, vtable, TLS tag scope around the type slots, final vtable swap.
#include "types/Struct_140a546b0.h"

namespace {
// Struct_140a546b0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a546b0_unk30 {
    unsigned char _pad_0[0x8];
    unsigned long long paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a546b0_unk30) == 0x10, "Struct_140a546b0_unk30 layout");
}

// Opaque_140a546b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a546b0_a4;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419ac640[];  // NativeFunction1<TESObjectREFR,bool,float>
extern "C" char vtbl_1419ac700[];  // NativeLatentFunction1<TESObjectREFR,void,float>
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0

extern "C" Struct_140a546b0* sub_140a546b0(Struct_140a546b0* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, Opaque_140a546b0_a4* functionContext /* src: GUESS (low) */) {
    BSScript_NF_util_NativeFunctionBase_ctor(self, name, cls, 0, 1);  // NativeFunctionBase ctor
    self->unk00 = vtbl_1419ac640;  // first vtable: NativeFunction1<...,bool,float>
    self->unk50 = functionContext;
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 0x14;  // TLS tag scope while the type slots are set
    self->unk28 = 5;
    ((Struct_140a546b0_unk30*)self->unk30)->paramType = 4;
    *tagSlot = oldTag;
    self->unk00 = vtbl_1419ac700;  // re-tag as latent
    self->unk28 = 0;
    self->unk42 = 1;  // latent flag
    return self;
}
