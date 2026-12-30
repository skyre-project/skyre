// NativeFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction5.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/NativeFunction5.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140a29db0_x30: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_140a29db0_x30 {
    unsigned char _pad_0[0x8];
    unsigned long long objectParamType;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long xParamType;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long yParamType;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned long long zParamType;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned long long radiusParamType;  // 48  src: GUESS (low)
};
}
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a29f30_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a29f30_unk30 {
    unsigned char _pad_0[0x18];
    unsigned long long xParamType;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long yParamType;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned long long zParamType;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned long long radiusParamType;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140a29f30_unk30) == 0x50, "Struct_140a29f30_unk30 layout");
}

namespace {
// Struct_140a29f30_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction5 by the code it comes from or goes to, field names from there)
struct Struct_140a29f30_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long _retType;                    // 28
    char* paramInfo;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a29f30_self) == 0x38, "Struct_140a29f30_self layout");
}

namespace {
// Struct_140a29f30_paramInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a29f30_paramInfo {
    unsigned char _pad_0[0x8];
    long long formParamType;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a29f30_paramInfo) == 0x10, "Struct_140a29f30_paramInfo layout");
}
extern "C" void* vtbl_1419a0158[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, BSScript__IVirtualMachine* obj);  // 1409fece0
struct BSScript__NF_util__NativeFunctionBase;
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned v) : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = v; }
    ~TagScope() { *slot = old; }
};
// 8-byte variant slot: low dword = type, written over a zeroed qword
struct Slot {
    unsigned long long q;
};
__forceinline void SetType(Slot& s, unsigned t) {
    s.q = 0;
    *(unsigned*)&s = t;
}
}
extern "C" char vtbl_1419a0098[];
extern "C" long long* BSScript_TypeTraits_TESForm_QTypeInfo(void* outRef, BSScript__IVirtualMachine* a2);  // 140a13140

// sub_140a29db0  name: BSScript::NF_util::NativeFunction5::NativeFunction5  // src: GUESS (confidence: medium) (calls the NativeFunctionBase ctor with 5 params, sets vtable, stores target, fills four default-arg )
// flags: -EHs
// sub_140a29db0: BSScript native-function-5 ctor: base ctor, vtable, target ref, TLS alloc-tag scope, type lookup
// (vfunc +0x50, id 0x5b) and the 4 default-argument slots set to type 4.
NativeFunction5* NativeFunction5::Construct_140a29db0(const char* name /* src: GUESS (high) */, const char* cls /* src: GUESS (high) */, void* target /* src: GUESS (medium) */, void** objRef /* src: GUESS (low) */) {
    SKD_FN(140a29db0);
    ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0(name, cls, true, 5);
    *(void**)this = vtbl_1419a0158;
    *(void**)&this->stub = target;
    TagScope allocTagScope(0x14);  // tag scope restored on exit (src: GUESS (low))
    long long scratch;  // src: GUESS (low)
    void** objSlot = objRef;  // src: GUESS (low)
    *(void**)&this->_retType = *(void**)BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&scratch, (BSScript__IVirtualMachine*)*objSlot);
    BSScript__IVirtualMachine* vmObj = (BSScript__IVirtualMachine*)*objSlot;  // src: GUESS (low)
    objRef = 0;
    char callOk = vmObj->GetScriptObjectType2(0x5b, &objRef);  // src: GUESS (medium)
    BSScript__ObjectTypeInfo* outObj = (BSScript__ObjectTypeInfo*)objRef;  // src: GUESS (low)
    Slot resultSlot;  // src: GUESS (medium)
    if (callOk) {
        resultSlot.q = 0;
        if (outObj)
            resultSlot.q = (unsigned long long)outObj;
        else
            *(unsigned*)&resultSlot = 1;
    } else {
        SetType(resultSlot, 1);
    }
    if (outObj && _InterlockedExchangeAdd((volatile long*)outObj, -1) == 1) {
        outObj->Destruct_141491e00();
        operator_delete_sized(outObj, 0x38);
    }
    ((Struct_140a29db0_x30*)(*(char**)&this->_descTable))->objectParamType = resultSlot.q;
    Slot defaultSlot;  // src: GUESS (medium)
    SetType(defaultSlot, 4);
    ((Struct_140a29db0_x30*)(*(char**)&this->_descTable))->xParamType = defaultSlot.q;
    SetType(defaultSlot, 4);
    ((Struct_140a29db0_x30*)(*(char**)&this->_descTable))->yParamType = defaultSlot.q;
    SetType(defaultSlot, 4);
    ((Struct_140a29db0_x30*)(*(char**)&this->_descTable))->zParamType = defaultSlot.q;
    SetType(defaultSlot, 4);
    ((Struct_140a29db0_x30*)(*(char**)&this->_descTable))->radiusParamType = defaultSlot.q;
    return this;
}

// sub_140a29f30  name: NativeFunction5::NativeFunction5  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor with isStatic=1 and 5 params, then sets vtable and param-type slots)
// sub_140a29f30: NativeFunction5<StaticFunctionTag,TESObjectREFR*,TESForm*,float,float,float,float> ctor
NativeFunction5* NativeFunction5::Construct_140a29f30(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */, long long* paramArgs /* src: GUESS (low) */) {
    SKD_FN(140a29f30);
    Struct_140a29f30_self* self = (Struct_140a29f30_self*)this;  // src: GUESS (medium)
    // base NativeFunctionBase ctor, isStatic = 1, 5 params
    try {
        ((BSScript__NF_util__NativeFunctionBase*)this)->NativeFunctionBase_1414aa0f0((const char*)name, (const char*)cls, 1, 5);
    } catch (...) { throw; }
    self->vtbl = vtbl_1419a0098;
    this->stub = callback;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTlsTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;
    s64* argList = paramArgs;  // src: GUESS (low)
    self->_retType = *BSScript_TypeTraits_TESObjectREFR_QTypeInfo(&paramArgs, (BSScript__IVirtualMachine*)*paramArgs);
    Struct_140a29f30_paramInfo* paramInfo = (Struct_140a29f30_paramInfo*)self->paramInfo;  // src: GUESS (low)
    paramInfo->formParamType = *BSScript_TypeTraits_TESForm_QTypeInfo(&paramArgs, (BSScript__IVirtualMachine*)(*argList));
    // four param-type slots, each set to 4
    unsigned long long t = 0;  // src: GUESS (low)
    *(unsigned*)&t = 4;
    ((Struct_140a29f30_unk30*)self->paramInfo)->xParamType = t;
    t = 0;
    *(unsigned*)&t = 4;
    ((Struct_140a29f30_unk30*)self->paramInfo)->yParamType = t;
    t = 0;
    *(unsigned*)&t = 4;
    ((Struct_140a29f30_unk30*)self->paramInfo)->zParamType = t;
    t = 0;
    *(unsigned*)&t = 4;
    ((Struct_140a29f30_unk30*)self->paramInfo)->radiusParamType = t;
    *tlsTag = savedTlsTag;
    return this;  // src: GUESS (low)
}
