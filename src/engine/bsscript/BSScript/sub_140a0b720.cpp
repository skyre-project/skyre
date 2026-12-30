// name: NativeFunction1<Actor,void,BGSPerk*>::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, then stores the vtable and a value at +0x50)
// sub_140a0b720: NativeFunction1<Actor,void,BGSPerk*> ctor
#include "types/Struct_140a0b720.h"
#include "skd_ints.h"
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a0b720_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0b720_owner {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0b720_owner) == 0x10, "Struct_140a0b720_owner layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141995fa8[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_BGSPerk_QTypeInfo(void* out, BSScript__IVirtualMachine* a2);  // 140a12f00

extern "C" Struct_140a0b720* sub_140a0b720(Struct_140a0b720* self /* src: GUESS (high) */, long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, s64 value /* src: GUESS (low) */, s64* idSlot /* src: GUESS (low) */) {
    try {
        BSScript_NF_util_NativeFunctionBase_ctor(self, (const char*)name, (const char*)cls, 0, 1);
    } catch (...) { throw; }
    *(char**)self = vtbl_141995fa8;
    self->unk50 = value;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium) TLS allocation tag, saved and restored
    unsigned savedTag = *tlsTag;  // src: GUESS (medium) previous tag value
    *tlsTag = 0x14;
    self->unk28 = 0;
    Struct_140a0b720_owner* owner = (Struct_140a0b720_owner*)self->unk30;  // src: GUESS (low) sub-object pointer
    owner->paramType = *BSScript_TypeTraits_BGSPerk_QTypeInfo(&idSlot, (BSScript__IVirtualMachine*)*idSlot);
    *tlsTag = savedTag;
    return self;
}
