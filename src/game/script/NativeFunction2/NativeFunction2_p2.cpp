// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/TESForm.h"
#include "types/BGSRefAlias.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140a15c30_resolvedCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a15c30_resolvedCopy;

// Opaque_140a15db0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a15db0_value;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void* InputEvent_QUserEvent_7eed0(void) throw(...);  // 14017eed0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag) throw(...);  // 1409fdfd0
extern "C" void* BSScript_Variable_AsStringReference(Variant* v) throw(...);  // 141490600
extern "C" void BSScript_Variable_Cleanup(Variant* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx) throw(...);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr) throw(...);  // 14149e7f0
extern "C" long long BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(int* a, void* b) throw(...);  // 1409fdef0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" unsigned int DAT_14369a278;
namespace {
struct VarGuard {
    unsigned long long* p;
    ~VarGuard() { BSScript_Variable_Cleanup((Variant*)p); }
};
}
namespace {
typedef unsigned char (*CbFn)(void*, unsigned int, unsigned long long, unsigned long long, void*);

struct Guard {
    unsigned long long d[3];
    ~Guard() { BSScript_Variable_Cleanup(reinterpret_cast<Variant*>(this)); }
};
}
extern "C" void* BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(void* a, long long b) throw(...);  // 140a15560
extern "C" void dtor_1417ad9c0(void);
namespace {
struct Guard_140a15c30 {
    unsigned long long d[3];
    Guard_140a15c30() {
        d[0] = 0;
        _ReadWriteBarrier();
        *(unsigned*)&d[0] = 0;
        d[1] = 0;
    }
    ~Guard_140a15c30() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
typedef unsigned char (*InvokeFn)(void*, unsigned int, void*, unsigned long long, void*);

struct Guard_140a15db0 {
    unsigned long long d[3];
    ~Guard_140a15db0() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
extern "C" void* BSScript_TypeTraits_TESForm_ExtractFromVariable(void* a, unsigned long long b) throw(...);  // 140a391c0
typedef unsigned char (*sub_140a5a700_fn)(void*, unsigned, long long, long long, void*);
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self) throw(...);  // 140a56b20
namespace {
struct VarTmp {
    unsigned long long d[3];
    ~VarTmp() { BSScript_Variable_Cleanup((Variant*)d); }
};
}

// sub_1409fde50  name: BSScript::NativeFunction2<ActiveEffect,void,TESObjectREFR*,BSFixedString const&>::~NativeFunction2  // src: GUESS (confidence: high) (slot 0 of the NativeFunction2 vtable; calls NativeFunctionBase dtor sub_1414aa340, frees 0x58 bytes when flags)
// sub_1409fde50: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction2* NativeFunction2::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1409fde50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fde90  name: BSScript::NativeFunction2<ActiveEffect,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fde90: base-dtor call, then optional sized free (size 0x58) when flags bit0 set; returns self
NativeFunction2* NativeFunction2::DeletingDtor_ActiveEffect_TESObjectREFRString_ToBool(unsigned int flags) {
    SKD_FN(1409fde90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_1409fe980  name: BSScript::NativeFunction2<ActiveEffect,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Dispatches through a1->fn@0x50 with a TLS-gated one-time init and a Variant temp; returns success flag.
unsigned int NativeFunction2::MarshallAndDispatch_ActiveEffect_TESObjectREFRString(int* key /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* outVar /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(1409fe980);
    typedef void (*Fn)(void*, unsigned, long long, unsigned long long, void*);
    unsigned tag = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
    unsigned long long addr = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 0, tag);  // src: GUESS (low)
    void* argVal;  // src: GUESS (low)
    if (frame->size <= 1u) {
        argVal = InputEvent_QUserEvent_7eed0();
    } else {
        Variant* varTmp = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, tag);  // src: GUESS (low) [retyped varTmp -> Variant: GUESS (confidence: low), read off the code]
        argVal = BSScript_Variable_AsStringReference(varTmp);
    }
    Fn fn = (Fn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long handle = BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(key, target);  // src: GUESS (low)
    if (handle)
        fn(target, flags, handle, addr, argVal);
    else
        ok = false;
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    unsigned long long tmp[3];  // src: GUESS (low)
    *(volatile unsigned long long*)&tmp[0] = 0;
    *(unsigned*)&tmp[0] = 0;
    tmp[1] = 0;
    BSScript_Variable_Assign(tmp, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    VarGuard guard = {tmp};  // src: GUESS (low)
    BSScript_Variable_Assign((unsigned long long*)outVar, tmp);
    return (unsigned int)(bool)(ok);
}

// sub_1409feb00  name: BSScript::NativeFunction2<ActiveEffect,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_1409feb00: dispatches a callback via obj+0x50 with a guarded Variant result; returns 1 if the lookup succeeded.
char NativeFunction2::MarshallAndDispatch_ActiveEffect_TESObjectREFRString_ToBool(int* lookupKey /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) throw(...) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(1409feb00);
    unsigned int slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)(frame));  // src: GUESS (low)
    unsigned long long frameValue = ((unsigned long long (*)(void*, unsigned int, unsigned int, void*))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)(frame, 0, slot, ctx);  // src: GUESS (low)
    void* callArg;  // src: GUESS (low)
    if (frame->size > 1u) {
        Variant* var = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, slot);  // src: GUESS (low) [retyped var -> Variant: GUESS (confidence: low), read off the code]
        callArg = BSScript_Variable_AsStringReference(var);
    } else {
        callArg = InputEvent_QUserEvent_7eed0();
    }
    CbFn callback = (CbFn)this->stub;  // src: GUESS (medium)
    unsigned long long found = ((unsigned long long (*)(void* a, void* b))BSScript_TypeTraits_ActiveEffect_ExtractFromVariable)(lookupKey, ctx);  // src: GUESS (low)
    char ok = 0;  // src: GUESS (medium)
    if (found) {
        Guard g;  // src: GUESS (low) RAII guard; clears the Variant on scope exit
        unsigned char cbResult = callback(ctx, flags, found, frameValue, callArg);  // src: GUESS (low)
        unsigned long long type = 0;  // the variable's type word: 5 is bool
        *(unsigned*)&type = 5;
        g.d[0] = type;
        g.d[1] = (cbResult != 0);
        BSScript_Variable_Assign(outResult, g.d);
        ok = 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140a154d0  name: BSScript::NativeFunction2<BGSBaseAlias,void,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: runs base dtor sub_1414aa340, frees 0x58-byte object if flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSBaseAlias_TESObjectREFRString(unsigned int flags) {
    SKD_FN(140a154d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a15510  name: BSScript::NativeFunction2<BGSBaseAlias,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a15510: calls sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); returns self
NativeFunction2* NativeFunction2::DeletingDtor_BGSBaseAlias_TESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140a15510);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a15c30  name: BSScript::NativeFunction2<BGSBaseAlias,void,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a15c30: dispatches a1->fn(a3,a4,...) with TLS-guarded lazy init; returns success flag.
unsigned int NativeFunction2::MarshallAndDispatch_BGSBaseAlias_TESObjectREFRString(int* target /* src: GUESS (low) */, long long vm /* src: GUESS (low) */, unsigned argIdx /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (medium) */, unsigned long long* stackFrame /* src: GUESS (medium) */) {
    BSScript__StackFrame* in = (BSScript__StackFrame*)stackFrame;
    SKD_FN(140a15c30);
    unsigned tagVal = BSScript_Stack_GetPageForFrame((BSScript__Stack*)in->parent, (unsigned long long)in);  // src: GUESS (low)
    unsigned long long key = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)in, 0, tagVal);  // src: GUESS (low)
    Opaque_140a15c30_resolvedCopy* resolved;  // src: GUESS (low)
    if (in->size <= 1u) {
        resolved = (Opaque_140a15c30_resolvedCopy*)(InputEvent_QUserEvent_7eed0());
    } else {
        long long result = BSScript_Stack_GetStackFrameVariable((char*)in->parent, in, (void*)1, tagVal);  // src: GUESS (low)
        resolved = (Opaque_140a15c30_resolvedCopy*)(BSScript_Variable_AsStringReference((Variant*)result));
    }
    Opaque_140a15c30_resolvedCopy* resolvedCopy = resolved;  // src: GUESS (low)
    void (*fn)(long long, unsigned, void*, unsigned long long, void*) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, void*, unsigned long long, void*))(&this->stub);
    unsigned char ok = 1;  // src: GUESS (medium)
    BGSRefAlias* ptr = (BGSRefAlias*)BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(target, vm);  // src: GUESS (low)
    if (ptr)
        fn(vm, argIdx, ptr, key, resolvedCopy);
    else
        ok = 0;
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)((char*)((char**)__readgsqword(0x58))[(g_tls_index)] + 0x2a08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    Guard_140a15c30 g;
    BSScript_Variable_Assign(g.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign(out, g.d);
    return (unsigned int)(unsigned char)(ok);
}

namespace {
// Struct_140a15db0_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a15db0_chain {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a15db0_chain) == 0x3C, "Struct_140a15db0_chain layout");
}
// Opaque_140a15db0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a15db0_found;
namespace {
// type word of a script variable: a zeroed qword with the type in the low dword
struct TypeWord140a15db0 {
    unsigned long long raw;
    __forceinline TypeWord140a15db0(unsigned type) {
        raw = 0;
        *(unsigned*)&raw = type;
    }
};
}

// sub_140a15db0  name: BSScript::NativeFunction2<BGSBaseAlias,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a15db0: resolve a callee chain, invoke fn ptr at a1+0x50, store {5,bool} result via sub_141491b00.
// body: MUDCRAB (bsscript/NativeFunction2_a15db0.cpp)
char NativeFunction2::MarshallAndDispatch_BGSBaseAlias_TESObjectREFRString_ToBool(int* lhs /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* outValue /* src: GUESS (medium) */, unsigned long long* chain__p /* src: GUESS (medium) */) throw(...) {
    BSScript__StackFrame* chain = (BSScript__StackFrame*)chain__p;
    SKD_FN(140a15db0);
    unsigned int slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)chain->parent, (unsigned long long)(chain));  // src: GUESS (medium)
    unsigned long long invokeArg = ((unsigned long long (*)(unsigned long long*, unsigned int, unsigned int, unsigned long long))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)chain, 0, slot, (unsigned long long)ctx);  // src: GUESS (medium)
    Opaque_140a15db0_value* valueRaw;  // src: GUESS (low)
    const BSScript__StackFrame* frame = chain;  // src: SHAPE
    if ((const unsigned int)frame->size > 1u) {
        Variant* callResult = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)chain->parent, chain, (void*)1, slot);  // src: GUESS (low)
        valueRaw = (Opaque_140a15db0_value*)BSScript_Variable_AsStringReference(callResult);
    } else {
        valueRaw = (Opaque_140a15db0_value*)InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a15db0_value* value = valueRaw;  // src: GUESS (low)
    InvokeFn invoke = (InvokeFn)this->stub;  // src: GUESS (medium)
    Opaque_140a15db0_found* found = ((Opaque_140a15db0_found * (*)(void* a, void* b)) BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable)(lhs, ctx);  // src: GUESS (low)
    char handled = 0;  // src: GUESS (low)
    if (found) {
        Guard_140a15db0 g;  // src: GUESS (low)
        bool result = invoke(ctx, flags, found, invokeArg, value) != 0;
        g.d[0] = TypeWord140a15db0(5).raw;
        g.d[1] = result;
        BSScript_Variable_Assign((unsigned long long*)outValue, g.d);
        handled = 1;
    }
    return handled;  // src: GUESS (low)
}

// sub_140a21730  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSScript::Object * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,BSScript::Object * __ptr64>::`scalar deleting destructor', tufill sim 0.74)
// Scalar deleting destructor: base dtor, optional sized free (size 0x58), returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Global_TESObjectREFRString(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140a21730);
    // Run the base destructor first, then free the block only when the delete flag (bit 0) is set.
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a39140  name: BSScript::NativeFunction2<TESForm,void,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor sub_1414aa340(this); if (flags & 1) free(this, 0x58); return this.
NativeFunction2* NativeFunction2::DeletingDtor_TESForm_TESObjectREFRString(unsigned int flags) {
    SKD_FN(140a39140);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a39180  name: BSScript::NativeFunction2<TESForm,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a39180: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESForm_TESObjectREFRString_ToBool(unsigned int flags) {
    SKD_FN(140a39180);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// type word of a script variable: a zeroed qword with the type in the low dword
struct ResultPair140a39d80 {
    unsigned long long d[3];
    ~ResultPair140a39d80() { BSScript_Variable_Cleanup((Variant*)d); }
};
struct TypeWord140a39d80 {
    unsigned long long raw;
    __forceinline TypeWord140a39d80(unsigned type) {
        raw = 0;
        *(unsigned*)&raw = type;
    }
};
}

// sub_140a39d80  name: BSScript::NativeFunction2<TESForm,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a39d80: dispatch via a1+0x50 callback, store {5, result!=0} into a5 via sub_141491b00 / sub_141491a00.
// body: MUDCRAB (bsscript/NativeFunction2_a39d80.cpp)
char NativeFunction2::MarshallAndDispatch_140a39d80(int* key /* src: GUESS (low) */, unsigned long long target /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long outResult /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) throw(...) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a39d80);
    unsigned int slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)(frame));  // src: GUESS (medium)
    unsigned long long value = ((unsigned long long (*)(unsigned long long*, unsigned int, unsigned int, unsigned long long))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)frame, 0, slot, target);  // src: GUESS (medium)
    void* extra;  // src: GUESS (low)
    if (frame->size > 1u) {
        Variant* frameVar = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, slot);  // src: GUESS (low) [retyped frameVar -> Variant: GUESS (confidence: low), read off the code]
        extra = BSScript_Variable_AsStringReference(frameVar);
    } else {
        extra = InputEvent_QUserEvent_7eed0();
    }
    // callback lives at (char*)&this->unk50
    unsigned char (*callback)(unsigned long long, unsigned int, void*, unsigned long long, void*) =  // src: GUESS (medium)
        *(unsigned char (**)(unsigned long long, unsigned int, void*, unsigned long long, void*))(&this->stub);
    TESForm* found = (TESForm*)BSScript_TypeTraits_TESForm_ExtractFromVariable(key, target);  // src: GUESS (medium)
    if (found) {
        ResultPair140a39d80 pair;  // src: GUESS (medium)
        bool result = callback(target, flags, found, value, extra) != 0;
        pair.d[0] = TypeWord140a39d80(5).raw;
        pair.d[1] = result;
        BSScript_Variable_Assign((unsigned long long*)outResult, pair.d);
        return 1;
    }
    return 0;
}

// sub_140a55910  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55910: scalar deleting-dtor thunk; calls base dtor, frees with size 0x58 if bit0 of flags set, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_TESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55910);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests the sized delete (object size 0x58)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

namespace {
// type word of a script variable: a zeroed qword with the type in the low dword
struct TypeWord140a5a700 {
    unsigned long long raw;
    __forceinline TypeWord140a5a700(unsigned type) {
        raw = 0;
        *(unsigned*)&raw = type;
    }
};
}

// sub_140a5a700  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESObjectREFR *,BSFixedString const &>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5a700: dispatches a[0x38]-indexed variant lookup, invokes a1->0x50 callback, stores result into a5 via Variant copy.
// body: MUDCRAB (bsscript/NativeFunction2_a5a700.cpp)
char NativeFunction2::MarshallAndDispatch_TESObjectREFR_TESObjectREFRString_ToBool(int* srcHandle /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) throw(...) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a5a700);
    unsigned varIndex = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    long long selfObj;  // src: GUESS (low)
    if (frame->size > 0u) {
        long long slotVar = BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, nullptr, varIndex);  // src: GUESS (low)
        selfObj = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)slotVar, ctx);
    } else {
        selfObj = 0;
    }
    void* argVar;  // src: GUESS (low)
    if (frame->size > 1u) {
        Variant* slotVar2 = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, varIndex);  // src: GUESS (low) [retyped slotVar2 -> Variant: GUESS (confidence: low), read off the code]
        argVar = BSScript_Variable_AsStringReference(slotVar2);
    } else {
        argVar = InputEvent_QUserEvent_7eed0();
    }
    sub_140a5a700_fn callback = (sub_140a5a700_fn)this->stub;  // src: GUESS (medium)
    long long targetObj = ((long long (*)(unsigned*, void*))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)srcHandle, ctx);  // src: GUESS (low)
    if (targetObj) {
        VarTmp tmp;  // src: GUESS (low)
        bool isSet = callback(ctx, flags, targetObj, selfObj, argVar) != 0;
        tmp.d[0] = TypeWord140a5a700(5).raw;
        tmp.d[1] = isSet;
        BSScript_Variable_Assign(result, tmp.d);
        return 1;
    }
    return 0;
}
