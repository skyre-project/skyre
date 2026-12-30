// name: BSScript::NF_util::NativeFunction1<TESObjectREFR,float,TESObjectREFR*>::NativeFunction1  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, sets vtable, stores target, fills return type 4 and parameter, unwind)
// sub_140a53ec0: NativeFunction1<TESObjectREFR,float,TESObjectREFR*> ctor: base init, vtable, TLS tag scope while
// the return type (float=4) and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
#include "types/Struct_140a53ec0.h"
#include "skd_ints.h"
struct BSScript__IVirtualMachine;

// Opaque_140a53ec0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a53ec0_target;

namespace {
// Struct_140a53ec0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a53ec0_payload {
    unsigned char _pad_0[0x8];
    long long paramType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a53ec0_payload) == 0x10, "Struct_140a53ec0_payload layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419ad300[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(void* self);  // 1414aa340: function-object base dtor
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, BSScript__IVirtualMachine* type);  // 1409fece0

extern "C" void* sub_140a53ec0(Struct_140a53ec0* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, Opaque_140a53ec0_target* target /* src: GUESS (medium) */, s64* arg /* src: GUESS (medium) */) {
    BSScript_NF_util_NativeFunctionBase_ctor(self, name, cls, 0, 1);
    try {
        self->unk00 = vtbl_1419ad300;  // vtable pointer at offset 0
        self->unk50 = target;
        unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tagSlot;  // src: GUESS (medium)
        *tagSlot = 0x14;
        try {
            unsigned long long typeWord = 0;  // src: GUESS (low)
            *(unsigned*)&typeWord = 4;  // return type code: float
            self->unk28 = typeWord;
            Struct_140a53ec0_payload* payload = (Struct_140a53ec0_payload*)self->unk30;  // src: GUESS (low)
            payload->paramType = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&arg, (BSScript__IVirtualMachine*)*arg);
        } catch (...) {
            core1_tlsAllocTag = savedTag;
            throw;
        }
        *tagSlot = savedTag;
    } catch (...) {
        BSScript_NF_util_NativeFunctionBase_dtor(self);
        throw;
    }
    return self;
}
