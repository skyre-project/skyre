// NativeLatentFunction10: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction10.h
#include "types/NativeLatentFunction10.h"
#include "types/Struct_140a2a1b0.h"
#include "skd_ints.h"
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a2a1b0_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2a1b0_unk30 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x18];
    unsigned long long unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;  // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;  // 68
    unsigned char _pad_70[0x8];
    unsigned long long unk78;  // 78
    unsigned char _pad_80[0x8];
    unsigned long long unk88;  // 88
    unsigned char _pad_90[0x8];
    unsigned long long unk98;  // 98
};
static_assert(sizeof(Struct_140a2a1b0_unk30) == 0xA0, "Struct_140a2a1b0_unk30 layout");
}

// Opaque_140a2a1b0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2a1b0_owner;

namespace {
// Struct_140a2a1b0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a2a1b0_d {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140a2a1b0_d) == 0x30, "Struct_140a2a1b0_d layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_14199fa98[];
extern "C" char vtbl_14199fb58[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* a1, BSScript__IVirtualMachine* a2);  // 1409fece0

// sub_140a2a1b0  name: BSScript::NF_util::NativeLatentFunction10::NativeLatentFunction10  // src: GUESS (confidence: medium) (calls NativeFunctionBase init, sets vtable twice, saves and restores TLS tag, fills slot table)
// sub_140a2a1b0: NativeLatentFunction10<StaticFunctionTag,bool,...> ctor: base init, vtable, TLS tag scope, slot setup
NativeLatentFunction10* NativeLatentFunction10::Construct(const char* name /* src: GUESS (medium) */, const char* cls /* src: GUESS (medium) */, Opaque_140a2a1b0_owner* owner /* src: GUESS (low) */, unsigned long long arg /* src: GUESS (low) */) {
    SKD_FN(140a2a1b0);
    NativeLatentFunction10* obj /* src: GUESS (medium) */ = this;
    Struct_140a2a1b0* const self_ = (Struct_140a2a1b0*)obj;  // src: GUESS (low) typed view of obj
    unsigned long long key[2];  // src: GUESS (low) 16-byte key/value pair passed by address
    key[1] = 0xFFFFFFFFFFFFFFFEULL;
    NativeLatentFunction10* self = obj;  // src: GUESS (low)
    BSScript_NF_util_NativeFunctionBase_ctor(obj, name, cls, 1, 10);  // src: GUESS (low)
    *(char**)self = vtbl_14199fa98;
    self_->unk50 = owner;
    unsigned int* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned int savedTag = *tlsTag;  // src: GUESS (medium) saved so it can be restored below
    *tlsTag = 0x14;
    u64* argRef = (u64*)arg;  // src: GUESS (low)
    key[0] = 0;
    *(unsigned int*)&key[0] = 5;
    self_->unk28 = key[0];
    Struct_140a2a1b0_d* table = (Struct_140a2a1b0_d*)self_->unk30;  // src: GUESS (low)
    table->unk08 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(key, (BSScript__IVirtualMachine*)(*argRef));
    arg = 0;
    *(unsigned int*)&arg = 2;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk18 = arg;
    Struct_140a2a1b0_d* d = (Struct_140a2a1b0_d*)self_->unk30;  // src: GUESS (low)
    d->unk28 = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&arg, (BSScript__IVirtualMachine*)(*argRef));
    unsigned long long value = 0;  // src: GUESS (low) reused scratch for slot type tags
    *(unsigned int*)&value = 2;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk38 = value;
    value = 0;
    *(unsigned int*)&value = 4;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk48 = value;
    value = 0;
    *(unsigned int*)&value = 4;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk58 = value;
    value = 0;
    *(unsigned int*)&value = 4;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk68 = value;
    value = 0;
    *(unsigned int*)&value = 4;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk78 = value;
    value = 0;
    *(unsigned int*)&value = 4;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk88 = value;
    value = 0;
    *(unsigned int*)&value = 4;
    ((Struct_140a2a1b0_unk30*)self_->unk30)->unk98 = value;
    *tlsTag = savedTag;  // restore the TLS tag saved above
    *(char**)self = vtbl_14199fb58;
    value = 0;
    *(unsigned int*)&value = 5;
    self_->unk28 = value;
    self_->unk42 = 1;
    return obj;  // src: GUESS (low)
}
