// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
#include "types/NativeFunction3.h"
#include "types/Struct_140a0c100.h"
struct BSScript__IVirtualMachine;

namespace {
// Struct_140a0c100_unk30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0c100_unk30 {
    unsigned char _pad_0[0x18];
    unsigned long long boolParamType;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long lastParamType;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140a0c100_unk30) == 0x30, "Struct_140a0c100_unk30 layout");
}

namespace {
// Struct_140a36160_self: a record only this function uses, as far as it is known; src: SHAPE (used as NativeFunction3 by the code it comes from or goes to, field names from there)
struct Struct_140a36160_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    long long _retType;                    // 28
    char* paramTypes;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    long long stub;  // 50
};
static_assert(sizeof(Struct_140a36160_self) == 0x58, "Struct_140a36160_self layout");
}

namespace {
// Struct_140a0c100_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a0c100_handle {
    unsigned char _pad_0[0x8];
    long long formParamType;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a0c100_handle) == 0x10, "Struct_140a0c100_handle layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141996728[];
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" long long* BSScript_TypeTraits_TESForm_QTypeInfo(void* outRef, BSScript__IVirtualMachine* a2);  // 140a13140
extern "C" char vtbl_1419a48f0[];
extern "C" long long* BSScript_TypeTraits_TESFaction_QTypeInfo(void* result, BSScript__IVirtualMachine* query);  // 140a13080

// sub_140a0c100  name: BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>  // src: FO4_PDB (BSScript::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>::NativeFunction3<Actor,void,TESForm * __ptr64,bool,bool>, confidence: high; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.73; callees same 0, other 0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a0c100: NativeFunction3<Actor,void,TESForm*,bool,bool> ctor
NativeFunction3* NativeFunction3::Construct(long long name /* src: GUESS (medium) */, long long cls /* src: GUESS (medium) */, long long stored /* src: GUESS (low) */, long long* argPtr /* src: GUESS (low) */) {
    SKD_FN(140a0c100);
    NativeFunction3* thisObj /* src: GUESS (high) */ = this;
    Struct_140a0c100* const self_ = (Struct_140a0c100*)thisObj;
    NativeFunction3* self = thisObj;  // src: GUESS (low)
    try {
        BSScript_NF_util_NativeFunctionBase_ctor(thisObj /* src: GUESS (low) */, (const char*)name, (const char*)cls, 0, 3);
    } catch (...) { throw; }
    *(char**)self = vtbl_141996728;
    self_->unk50 = stored;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;
    self_->unk28 = 0;
    Struct_140a0c100_handle* handle = (Struct_140a0c100_handle*)self_->unk30;  // src: GUESS (low)
    handle->formParamType = *BSScript_TypeTraits_TESForm_QTypeInfo(&argPtr, (BSScript__IVirtualMachine*)*argPtr);
    {
        unsigned long long typeTag = 0;
        *(unsigned*)&typeTag = 5;
        ((Struct_140a0c100_unk30*)self_->unk30)->boolParamType = typeTag;
    }
    {
        unsigned long long typeTag = 0;
        *(unsigned*)&typeTag = 5;
        ((Struct_140a0c100_unk30*)self_->unk30)->lastParamType = typeTag;
    }
    *tlsTag = savedTag;
    return thisObj;  // src: GUESS (low)
}

// sub_140a36160  name: NativeFunction3<TESFaction,void,TESFaction*,bool,bool>::NativeFunction3  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, then sets the vtable and stores the owner pointer at +0x50)
// sub_140a36160: NativeFunction3<TESFaction,void,TESFaction*,bool,bool> ctor
NativeFunction3* NativeFunction3::Construct_TESFaction(long long funcName /* src: GUESS (medium) */, long long funcClass /* src: GUESS (medium) */, long long owner /* src: GUESS (medium) */, long long* argRef /* src: GUESS (low) */) {
    SKD_FN(140a36160);
    NativeFunction3* thisObj /* src: GUESS (high) */ = this;
    Struct_140a36160_self* self = (Struct_140a36160_self*)thisObj;  // src: GUESS (low)
    try {
        BSScript_NF_util_NativeFunctionBase_ctor(thisObj /* src: GUESS (low) */, (const char*)funcName, (const char*)funcClass, 0, 3);
    } catch (...) { throw; }
    self->vtbl = vtbl_1419a48f0;
    self->stub = owner;
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x14;
    self->_retType = 0;
    Struct_140a0c100_handle* subObj = (Struct_140a0c100_handle*)self->paramTypes;  // src: GUESS (low)
    subObj->formParamType = *BSScript_TypeTraits_TESFaction_QTypeInfo(&argRef, (BSScript__IVirtualMachine*)*argRef);
    {
        unsigned long long value = 0;  // src: GUESS (low)
        *(unsigned*)&value = 5;
        ((Struct_140a0c100_unk30*)self->paramTypes)->boolParamType = value;
    }
    {
        unsigned long long value = 0;  // src: GUESS (low)
        *(unsigned*)&value = 5;
        ((Struct_140a0c100_unk30*)self->paramTypes)->lastParamType = value;
    }
    *tlsTag = savedTag;
    return thisObj;  // src: GUESS (low)
}
