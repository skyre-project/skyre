// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>

namespace {
// Struct_140a0f680_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0f680_frame {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a0f680_frame) == 0x3C, "Struct_140a0f680_frame layout");
}

namespace {
// Struct_140a0f680_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a0f680_v {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140a0f680_v) == 0x10, "Struct_140a0f680_v layout");
}
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant;
}
struct Struct_14149c7d0;
namespace {
struct Variant_140a0f680;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a0f680* variant) throw(...);  // 141491a00
extern "C" unsigned long long* sub_140a0a580(unsigned long long* a1, void* a2, char* a3);
namespace {
struct Variant_140a0f680 {
    unsigned long long d[2];
    __forceinline Variant_140a0f680(void* value /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */) {
        sub_140a0a580(d, value, vm);
    }
    __forceinline ~Variant_140a0f680() {
        BSScript_Variable_Cleanup(this);
    }
};
}
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
struct Variant_140a589c0;
extern "C" long long BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(void* self, int edx, unsigned r8d);  // 140a188c0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void sub_140a535d0(void* out, TESObjectREFR* v, void* a);
namespace {
struct Holder {
    unsigned long long d[4];
    ~Holder() { BSScript_Variable_Cleanup((Variant_140a0f680*)this); }
};
}

// sub_140a0c8b0  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0c8b0: scalar deleting dtor wrapper (base dtor, then sized delete of 0x58 bytes if flags&1)
NativeFunction1* NativeFunction1::DeletingDtor_Actor_Bool_ToTESObjectWEAP(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0c8b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// ScriptType: the type of a script value: a raw type number, or the class of an object; src: SHAPE
struct ScriptType {
    union { unsigned type; unsigned long long raw; };
    explicit ScriptType(unsigned t) { raw = 0; type = t; }
    bool IsBuiltinArray() const { return type - 11 <= 4; }
    bool IsObjectArray() const { return type >= 16 && (raw & 1); }
    bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }
    // the type number with script classes folded into "object" (1) and "object array" (11)
    unsigned RawType() const {
        if (type < 16) return type;
        return IsArray() ? 11 : 1;
    }
};
// ScriptValue: a Papyrus script value (BSScript::Variable) that lives for one native dispatch; src: SHAPE
struct ScriptValue {
    ScriptType kind;           // 00
    unsigned long long value;  // 08
    explicit ScriptValue(const ScriptType& t) : kind(t), value(0) {}
    ScriptValue(const ScriptValue& other) : kind(0), value(0) { *this = other; }
    ScriptValue& operator=(const ScriptValue& other) {
        BSScript_Variable_Assign((unsigned long long*)this, (unsigned long long*)&other);
        return *this;
    }
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant_140a0f680*)this); }
};
}
namespace {
// an argument the script left out reads as false
inline bool UnpackBoolArgument(BSScript__StackFrame* frame, unsigned index, unsigned page) {
    if (index < frame->size) {
        ScriptValue* value = (ScriptValue*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)index, page);
        return value->kind.RawType() == 5 ? value->value != 0 : false;
    }
    return false;
}
}

// sub_140a0f680  name: BSScript::NativeFunction1<Actor,TESObjectWEAP *,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Papyrus NativeFunction1<TESObjectREFR, TESForm*, bool>::UnpackAndCall
// body: MUDCRAB (bsscript/NativeFunction1_a0f680.cpp)
bool NativeFunction1::MarshallAndDispatch_Actor_Bool_ToTESObjectWEAP(unsigned* type /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a0f680);
    BSScript__StackFrame* stack = (BSScript__StackFrame*)frame;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)stack->parent, (unsigned long long)stack);
    bool arg0 = UnpackBoolArgument(stack, 0, page);
    typedef void* (*Stub)(void*, unsigned, void*, bool);
    Stub callback = (Stub)this->stub;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)type, (void*)vm);
    if (!base) {
        return false;
    }
    void* value = callback(vm, stackId, base, arg0);
    Variant_140a0f680 packed(value, vm);
    BSScript_Variable_Assign(retVal, (unsigned long long*)&packed);
    return true;
}

// sub_140a552d0  name: BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,float,ActorValueInfo const * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// sub_140a552d0: call sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_Int_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a552d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55310  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR * __ptr64,BGSKeyword * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// Deleting destructor thunk: runs base dtor sub_1414aa340, frees 0x58-byte object via sub_1415a743c when flags&1, returns this.
NativeFunction1* NativeFunction1::DeletingDtor_TESObjectREFR_BGSKeyword_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a55310);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

namespace {
// ScriptType: the type of a script value: a raw type number, or the class of an object; src: SHAPE
struct ScriptType {
    union { unsigned type; unsigned long long raw; };
    explicit ScriptType(unsigned t) { raw = 0; type = t; }
    bool IsBuiltinArray() const { return type - 11 <= 4; }
    bool IsObjectArray() const { return type >= 16 && (raw & 1); }
    bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }
    // the type number with script classes folded into "object" (1) and "object array" (11)
    unsigned RawType() const {
        if (type < 16) return type;
        return IsArray() ? 11 : 1;
    }
};
// ScriptValue: a Papyrus script value (BSScript::Variable) that lives for one native dispatch; src: SHAPE
struct ScriptValue {
    ScriptType kind;           // 00
    unsigned long long value;  // 08
    explicit ScriptValue(const ScriptType& t) : kind(t), value(0) {}
    ScriptValue(const ScriptValue& other) : kind(0), value(0) { *this = other; }
    ScriptValue& operator=(const ScriptValue& other) {
        BSScript_Variable_Assign((unsigned long long*)this, (unsigned long long*)&other);
        return *this;
    }
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant_140a0f680*)this); }
};
}
namespace {
// the script value of an object reference: built in place, released when the dispatch ends
struct PackedReference {
    unsigned long long d[2];
    PackedReference(TESObjectREFR* form, void* vm) { sub_140a535d0(this, form, vm); }
    ~PackedReference() { BSScript_Variable_Cleanup((Variant_140a0f680*)this); }
};
}

// sub_140a589c0  name: BSScript::NativeFunction1<TESObjectREFR,TESObjectREFR *,BGSKeyword *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a589c0: resolve a callee via a6/a2, invoke vfunc at a1+0x50, copy result into a5 via Variant.
// body: MUDCRAB (bsscript/NativeFunction1_a589c0.cpp)
bool NativeFunction1::MarshallAndDispatch_TESObjectREFR_BGSKeyword_ToTESObjectREFR(int* calleeKey /* src: GUESS (low) */, void* vmContext /* src: GUESS (low) */, unsigned argId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* key__p /* src: GUESS (medium) */) {
    SKD_FN(140a589c0);
    BSScript__StackFrame* key = (BSScript__StackFrame*)key__p;
    unsigned page = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)key->parent, (unsigned long long)key);
    long long arg0 = ((long long (*)(void*, int, unsigned, void*))BSScript_TypeTraits_BGSKeyword_GetFromStackFrame)(key, 0, page, vmContext);
    typedef TESObjectREFR* (*Stub)(void*, unsigned, void*, long long);
    Stub callback = (Stub)this->stub;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)calleeKey, (void*)vmContext);
    if (!base) {
        return false;
    }
    TESObjectREFR* value = callback(vmContext, argId, base, arg0);
    PackedReference packed(value, vmContext);
    BSScript_Variable_Assign(result, (unsigned long long*)&packed);
    return true;
}
