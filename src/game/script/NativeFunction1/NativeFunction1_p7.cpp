// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/TESForm.h"
#include "types/NativeFunction1.h"
#include <windows.h>

// Opaque_140a58bc0_defaultValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58bc0_defaultValue;

// Opaque_140a58bc0_slotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a58bc0_slotRef;

// Opaque_140a58f50_src: an object the code only passes on; src: SHAPE (class not known)
struct Struct_14149c7d0;
struct Opaque_140a58f50_src;
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" void* BSScript_TypeTraits_TESForm_GetFromStackFrame(void* a, unsigned b, unsigned c, void* d);  // 140a0dee0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(struct Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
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
    unsigned hashed = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*owner, (unsigned long long)owner);  // src: GUESS (low)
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
    unsigned handleIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)handlePair->parent, (unsigned long long)(handlePair));  // src: GUESS (medium)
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

// sub_140a58f50  name: BSScript::NativeFunction1<TESObjectREFR,void,TESForm *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a58f50: vfunc dispatch on a1+0x50 with flag result, then Variant temp copy-out and release
unsigned int NativeFunction1::CallWithResult(unsigned* owner /* src: GUESS (low) */, unsigned long long ctx /* src: GUESS (low) */, unsigned int kind /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* slot__p /* src: GUESS (low) */) {
    BSScript__StackFrame* slot = (BSScript__StackFrame*)slot__p;
    SKD_FN(140a58f50);
    unsigned int id = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)slot->parent, (unsigned long long)(slot));  // src: GUESS (medium)
    long long extra = ((long long (*)(void* self, int z, unsigned int id, unsigned long long a3))BSScript_TypeTraits_TESForm_GetFromStackFrame)(slot, 0, id, ctx);  // src: GUESS (low)
    DispatchFn dispatch = (DispatchFn)this->stub;  // src: GUESS (medium)
    unsigned char hasResult = 1;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(owner);  // src: GUESS (low)
    if (target)
        dispatch(ctx, kind, target, extra, 0xFFFFFFFFFFFFFFFEull);
    else
        hasResult = 0;
    Opaque_140a58f50_src* src = (Opaque_140a58f50_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    VariantGuard g;  // src: GUESS (low)
    g.d[0] = 0;
    g.d[1] = 0;
    BSScript_Variable_Assign(g.d, (unsigned long long*)src);
    BSScript_Variable_Assign(outResult, g.d);
    return (unsigned int)(unsigned char)(hasResult);
}
