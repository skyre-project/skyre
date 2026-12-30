// BSScript__IFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IFunction.h
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/BSScript__IFunction.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414e36c0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e36c0_this {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e36c0_this) == 0x50, "Struct_1414e36c0_this layout");
}

namespace {
// Struct_141496bb0_lhsRes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496bb0_lhsRes {
    void* returnType;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496bb0_lhsRes) == 0x8, "Struct_141496bb0_lhsRes layout");
}

extern "C" void** InputEvent_QUserEvent_7eed0(void);  // 14017eed0
struct BSStringPool__Entry;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {
struct FS {
    void* p;
    FS(void* const* src) { BSFixedString_ctor_b1040(&p, (void*)src); }
    ~FS() { BSFixedString_Release(&p); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b26c08[];
extern "C" void BSScript_Internal_VDescTable_RemoveTable(void*);  // 1414dd0d0

// sub_141496bb0  name: BSScript::`anonymous namespace'::SignaturesMatch  // src: LE_MAP (?SignaturesMatch@?A0xd3dca891@BSScript@@YA_NPAVIFunction@2@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141496bb0: structural equality of two vtable-based objects: slot 0x48 (kind byte), slot 0x28 (count),
// per element slot 0x30 (get(i, &name, &value)), then slot 0x20 (get-by-name).
bool BSScript__IFunction::SignaturesMatch(void** rhs /* src: GUESS (medium) */) {
    SKD_FN(141496bb0);
    BSScript__NF_util__NativeFunctionBase* self /* src: GUESS (medium) */ = (BSScript__NF_util__NativeFunctionBase*)this;
    unsigned char lhsKind = ((BSScript__IFunction*)self)->GetIsStatic();  // src: GUESS (medium)
    if (lhsKind != (unsigned char)((BSScript__IFunction*)rhs)->GetIsStatic())
        return false;
    unsigned lhsCount = ((BSScript__IFunction*)self)->GetParamCount();  // src: GUESS (medium)
    if (lhsCount != (unsigned)((BSScript__IFunction*)rhs)->GetParamCount())
        return false;
    bool eq = true;  // src: GUESS (medium)
    void* lhsValue;  // src: GUESS (medium)
    void* rhsValue;  // src: GUESS (medium)
    unsigned long long lhsByName;  // src: GUESS (low)
    for (unsigned i = 0; i < (unsigned)((BSScript__IFunction*)self)->GetParamCount(); ++i) {  // src: GUESS (medium)
        lhsValue = 0;
        rhsValue = 0;
        FS name(InputEvent_QUserEvent_7eed0());  // src: GUESS (medium) (BSFixedString key for the element)
        ((BSScript__IFunction*)self)->GetParam(i, &name.p, &lhsValue);
        ((BSScript__IFunction*)rhs)->GetParam(i, &name.p, &rhsValue);
        eq = (rhsValue == lhsValue);
        if (!eq)
            return false;
    }
    if (!eq)
        return false;
    Struct_141496bb0_lhsRes* rhsRes = (Struct_141496bb0_lhsRes*)((void** (*)(void*, void*))(*(const BSScript__IFunction_vtbl**)rhs)->GetReturnType)(rhs, &lhsValue);  // src: GUESS (low)
    Struct_141496bb0_lhsRes* lhsRes = (Struct_141496bb0_lhsRes*)((void** (*)(void*, void*))(*(const BSScript__IFunction_vtbl**)self)->GetReturnType)(self, &lhsByName);  // src: GUESS (low)
    return rhsRes->returnType == lhsRes->returnType;  // src: GUESS (low)
}

// sub_1414aa3a0  name: BSScript::IFunction::`scalar deleting destructor'  // src: FO4_PDB (BSScript::IFunction::`scalar deleting destructor', vtable sim 0.73)
// sub_1414aa3a0: BSScript::IFunction scalar deleting destructor (vtable store, conditional sized free of 0x10 bytes)
BSScript__IFunction* BSScript__IFunction::Destruct_1414aa3a0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414aa3a0);
    *(char**)this = BSScript_IFunction_vftable;
    // bit 0 requests freeing the 0x10-byte object after the vtable store
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
