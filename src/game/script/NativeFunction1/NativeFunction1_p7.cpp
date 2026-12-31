// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/TESForm.h"
#include "types/NativeFunction1.h"
#include <windows.h>

// Opaque_140a58bc0_defaultValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58bc0_defaultValue;

// Opaque_140a58bc0_slotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58bc0_slotRef;

// Opaque_140a58f50_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58f50_src;
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" void* BSScript_TypeTraits_TESForm_GetFromStackFrame(void* a, unsigned b, unsigned c, void* d);  // 140a0dee0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(struct Variant* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
namespace {
struct VarGuard {
    unsigned long long d[4];
    ~VarGuard() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
struct Variant;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
// (table, addr): addr was missing
namespace {
struct Guard {
    unsigned long long v[2];
    ~Guard() { BSScript_Variable_Cleanup((Variant*)v); }
};
typedef void (*Fn5)(long long, unsigned, long long, long long, unsigned long long);
}
namespace {
struct VariantGuard {
    unsigned long long d[2];
    ~VariantGuard() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
typedef void (*DispatchFn)(unsigned long long, unsigned int, long long, long long, unsigned long long);

// sub_140a58610  name: BSScript::NativeFunction1<TESObjectREFR,unsigned int,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a58610: resolve a dispatch via a1+0x50 and store a 2-slot Variant {3, result} through sub_141491b00, returns 1 on success.
char NativeFunction1::MarshallAndDispatch_140a58610(unsigned* handle /* src: GUESS (low) */, char* target /* src: GUESS (low) */, unsigned argCount /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, void** owner /* src: GUESS (low) */) {
    SKD_FN(140a58610);
    unsigned hashed = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*owner, (unsigned long long)owner);  // src: GUESS (low)
    TESForm* resolved = (TESForm*)BSScript_TypeTraits_TESForm_GetFromStackFrame(owner, 0, hashed, target);  // src: GUESS (low)
    // slot at +0x50 is past the header's last member (_docString ends at 0x50), so it stays a raw cast
    unsigned (*handler)(char*, unsigned, long long, void*) =  // src: GUESS (medium)
        *(unsigned (**)(char*, unsigned, long long, void*))(&this->stub);
    long long dispatchTarget = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(handle);  // src: GUESS (low)
    if (dispatchTarget) {
        VarGuard variant;  // src: GUESS (medium)
        variant.d[0] = 3;
        variant.d[1] = handler(target, argCount, dispatchTarget, resolved);
        BSScript_Variable_Assign(result, variant.d);
        return 1;
    }
    return 0;
}

// sub_140a58bc0  name: BSScript::NativeFunction1<TESObjectREFR,void,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a58bc0: resolves an optional handle pair, invokes a vtable callback at self+0x50, merges two Variant results into outVariant.
long long NativeFunction1::MarshallAndDispatch_TESObjectREFR_TESObjectREFR(int* handle /* src: GUESS (medium) */, long long target /* src: GUESS (low) */, unsigned eventId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* handlePair__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handlePair = (BSScript__StackFrame*)handlePair__p;
    SKD_FN(140a58bc0);
    Guard guard;  // src: GUESS (medium) (RAII cleanup of local Variant)
    unsigned handleIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)handlePair->parent, (unsigned long long)(handlePair));  // src: GUESS (medium)
    long long optionalResult;  // src: GUESS (medium)
    if (handlePair->size) {
        Opaque_140a58bc0_slotRef* slotRef = (Opaque_140a58bc0_slotRef*)BSScript_Stack_GetStackFrameVariable((char*)handlePair->parent, handlePair, 0, handleIdx);  // src: GUESS (low)
        optionalResult = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)slotRef);
    } else {
        optionalResult = 0;
    }
    Fn5 callback = (Fn5)this->stub;  // src: GUESS (medium)
    unsigned char success = 1;  // src: GUESS (medium)
    long long handleObj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable((unsigned*)handle);  // src: GUESS (medium)
    if (handleObj)
        callback(target, eventId, handleObj, optionalResult, 0xFFFFFFFFFFFFFFFEull);
    else
        success = 0;
    Opaque_140a58bc0_defaultValue* defaultValue = (Opaque_140a58bc0_defaultValue*)BSScript_GetNoneVariable();  // src: GUESS (low)
    guard.v[0] = 0;
    *(unsigned*)&guard.v[0] = 0;
    guard.v[1] = 0;
    BSScript_Variable_Assign(guard.v, (unsigned long long*)defaultValue);
    BSScript_Variable_Assign(outVariant, guard.v);
    return success;  // src: GUESS (low)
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
    ~ScriptValue() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_140a58f50  name: BSScript::NativeFunction1<TESObjectREFR,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140a58f50: vfunc dispatch on a1+0x50 with flag result, then Variant temp copy-out and release
// body: MUDCRAB (bsscript/NativeFunction1_a58f50.cpp)
bool NativeFunction1::CallWithResult(unsigned* owner /* src: GUESS (low) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */) {
    SKD_FN(140a58f50);
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    unsigned page = BSScript_Stack_GetPageForFrame((BSScript__Stack*)slot->parent, (unsigned long long)slot);
    long long form = ((long long (*)(void*, int, unsigned, unsigned long long))BSScript_TypeTraits_TESForm_GetFromStackFrame)(slot, 0, page, ctx);
    typedef void (*Stub)(void*, unsigned, void*, long long);
    Stub callback = (Stub)this->stub;
    bool success = true;
    void* base = (void*)((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)owner, (void*)ctx);
    if (base) {
        callback((void*)ctx, kind, base, form);
    } else {
        success = false;
    }
    ScriptValue none(*(const ScriptValue*)BSScript_GetNoneVariable());
    *(ScriptValue*)outResult = none;
    return success;
}
