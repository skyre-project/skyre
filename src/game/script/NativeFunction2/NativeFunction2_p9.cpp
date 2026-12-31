// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/TESEffectShader.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a0ceb0_UnpackFloat_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a0ceb0_UnpackFloat_v {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a0ceb0_UnpackFloat_v) == 0xC, "Struct_140a0ceb0_UnpackFloat_v layout");
}

namespace {
// Struct_140a121f0_valuePtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a121f0_valuePtr {
    unsigned char _pad_0[0x8];
    float floatVal;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a121f0_valuePtr) == 0xC, "Struct_140a121f0_valuePtr layout");
}

namespace {
// Struct_140a59b80_argRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a59b80_argRef {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a59b80_argRef) == 0x3C, "Struct_140a59b80_argRef layout");
}

namespace {
// Struct_140a10fe0_pv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a10fe0_pv {
    int type;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    float floatValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a10fe0_pv) == 0xC, "Struct_140a10fe0_pv layout");
}

// Opaque_140a10fe0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a10fe0_src;

// Opaque_140a2cd00_valueArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2cd00_valueArg;

// Opaque_140a59b80_resolvedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59b80_resolvedObj;

// Opaque_140a59b80_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59b80_src;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void* BSScript_Variable_AsStringReference(Variant* v);  // 141490600
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
namespace {
struct VarTmp {
    unsigned long long d[2];
    VarTmp() {
        d[0] = 0;
        d[1] = 0;
    }
    ~VarTmp() { BSScript_Variable_Cleanup((Variant*)this); }
};
}
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag, void* a3);  // 1409fdfd0
struct Variant_140a19150 {
    unsigned long long d[3];
};
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" long long BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(void* self, unsigned idx, unsigned v10, void* a3);  // 140a188c0
extern "C" long long BSScript_TypeTraits_BGSLocation_ExtractFromVariable(void* a);  // 140a187e0
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
namespace {
struct VarGuard {
    Variant_140a19150* v;
    ~VarGuard() { BSScript_Variable_Cleanup((Variant*)v); }
};
}
extern "C" void dtor_1417ad9c0(void);
namespace {
struct VarGuard_140a2cd00 {
    unsigned long long d[2];
    VarGuard_140a2cd00() {}
    ~VarGuard_140a2cd00() { BSScript_Variable_Cleanup((Variant*)d); }
};
}
namespace {
struct Variant_140a34600 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a34600(unsigned long long* src) {
        type = 0;
        *(unsigned int*)&type = 0;
        val = 0;
        InitFrom(src);
    }
    __forceinline void InitFrom(unsigned long long* src);
    __forceinline ~Variant_140a34600();
};
}
extern "C" __int64 BSScript_TypeTraits_TESEffectShader_ExtractFromVariable(int* variable);  // 140a343c0
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
__forceinline void Variant_140a34600::InitFrom(unsigned long long* src) {
    BSScript_Variable_Assign(&type, src);
}

__forceinline Variant_140a34600::~Variant_140a34600() {
    BSScript_Variable_Cleanup((Variant*)this);
}

__forceinline unsigned int GetVarType(const unsigned int* v) {
    unsigned int t = *v;
    if (t >= 0x10) {
        bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);
        t = isArr ? 0xB : 1;
    }
    return t;
}

__forceinline float UnpackFloat(unsigned int* v) {
    if (GetVarType(v) == 4)
        return ((Struct_140a0ceb0_UnpackFloat_v*)v)->unk08;
    return 0.0f;
}
}
namespace {
struct Variant_140a3aeb0 {
    unsigned long long d0;
    unsigned long long d1;
};
}
extern "C" long long BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(int* variant);  // 140a3aad0
namespace {
struct ScopedVariant {
    Variant_140a3aeb0 v;
    __forceinline ScopedVariant(unsigned long long* src) {  // src: GUESS (medium)
        v.d0 = 0;
        *(unsigned int*)&v.d0 = 0;
        v.d1 = 0;
        BSScript_Variable_Assign(&v.d0, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup((Variant*)&v);
    }
};

__forceinline unsigned int GetVariantType(const int* v) {  // src: GUESS (medium)
    unsigned int t = v[0];  // src: GUESS (medium)
    if (t >= 0x10u) {
        bool isArr = (t - 0xBu <= 4u) || ((t & 1u) != 0);  // src: GUESS (medium)
        return isArr ? 0xBu : 1u;
    }
    return t;
}
}
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(int* self, void* b);  // 140a56b20
namespace {
struct Variant_140a5a140 {
    unsigned long long d[2];
    __forceinline Variant_140a5a140(unsigned long long* src);
    __forceinline ~Variant_140a5a140();
};
}
extern "C" long long BSScript_TypeTraits_Actor_GetFromStackFrame(char* self, unsigned index, unsigned a3);  // 140a56da0
namespace {
__forceinline Variant_140a5a140::Variant_140a5a140(unsigned long long* src) {
    d[0] = 0;
    *(unsigned*)&d[0] = 0;
    d[1] = 0;
    BSScript_Variable_Assign(d, src);
}

__forceinline Variant_140a5a140::~Variant_140a5a140() {
    BSScript_Variable_Cleanup((Variant*)this);
}

__forceinline unsigned get_type(const unsigned* p) {
    unsigned t = *p;
    if (t >= 0x10) {
        bool b = (t - 0xB <= 4) || ((t & 1) != 0);
        t = 1;
        if (b) t = 0xB;
    }
    return t;
}
}

// sub_140a0ceb0  name: BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0ceb0: scalar deleting destructor (base dtor, then sized delete of 0x58 bytes if flag bit 0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_StringFloat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0ceb0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d1b0  name: BSScript::NativeFunction2<Actor,bool,TESObjectREFR * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,TESObjectREFR * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESObjectREFRFloat_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d1b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a10fe0  name: BSScript::NativeFunction2<Actor,void,BSFixedString const &,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a10fe0: picks two Variant-tagged values from a6, invokes the a1+0x50 callback when a lookup succeeds, and returns success flag.
long long NativeFunction2::Invoke(void* ctx /* src: GUESS (low) */, long long handle /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */, unsigned long long* outVal /* src: GUESS (medium) */, char* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a10fe0);
    unsigned idx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)args->parent, (unsigned long long)args);  // src: GUESS (medium)
    char* strArg;  // src: GUESS (medium)
    if (args->size != 0) {
        Variant* r = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, nullptr, idx);  // src: GUESS (low) [retyped r -> Variant: GUESS (confidence: low), read off the code]
        strArg = (char*)BSScript_Variable_AsStringReference(r);
    } else {
        strArg = (char*)InputEvent_QUserEvent_7eed0();
    }
    float floatArg = 0.0f;  // src: GUESS (medium)
    if (args->size > 1u) {
        Struct_140a10fe0_pv* pv = (Struct_140a10fe0_pv*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)1, idx);  // src: GUESS (medium)
        int tag = pv->type;  // src: GUESS (medium)
        // Tags >= 0x10 are normalised: 0xB..0xF and odd values map to 0xB, others to 1.
        if ((unsigned)tag >= 0x10) {
            bool flag = (unsigned)(tag - 0xB) <= 4u || (tag & 1) != 0;  // src: GUESS (low)
            tag = 1;
            if (flag) tag = 0xB;
        }
        if (tag == 4)
            floatArg = pv->floatValue;
    }
    void (*callback)(long long, unsigned, long long, void*, float) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, long long, void*, float))(&this->stub);
    unsigned char success = 1;  // src: GUESS (medium)
    long long lookup = ((long long (*)(void*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(ctx, (void*)handle);  // src: GUESS (medium)
    if (lookup)
        callback(handle, extra, lookup, strArg, floatArg);
    else
        success = 0;
    {
        Opaque_140a10fe0_src* src = (Opaque_140a10fe0_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
        VarTmp t;  // src: GUESS (low)
        BSScript_Variable_Assign((unsigned long long*)&t, (unsigned long long*)src);
        BSScript_Variable_Assign(outVal, (unsigned long long*)&t);
    }
    return success;  // src: GUESS (low)
}

// sub_140a121f0  name: BSScript::NativeFunction2<Actor,bool,TESObjectREFR *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Dispatches a[0x50] callback over a looked-up value; stores bool result into a Variant and returns success flag.
char NativeFunction2::MarshallAndDispatch_Actor_TESObjectREFRFloat_ToBool(void* target /* src: GUESS (low) */, void* context /* src: GUESS (low) */, unsigned argIndex /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a121f0);
    unsigned tag = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned long long lookupValue = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 0, tag, context);  // src: GUESS (medium)
    float floatArg;  // src: GUESS (low)
    if ((int)frame->size <= 1u)
        goto LABEL_11;
    {
        Struct_140a121f0_valuePtr* valuePtr = (Struct_140a121f0_valuePtr*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, tag);  // src: GUESS (medium)
        int valueType = *(int*)valuePtr;  // src: GUESS (medium)
        if ((unsigned)valueType >= 0x10) {
            bool wideType = (unsigned)(valueType - 0xB) <= 4 || (valueType & 1) != 0;  // src: GUESS (low)
            valueType = 1;
            if (wideType)
                valueType = 0xB;
        }
        if (valueType == 4)
            floatArg = valuePtr->floatVal;
        else
            goto LABEL_11;
    }
    goto LABEL_12;
LABEL_11:
    floatArg = 0.0f;
LABEL_12: {
    // callback table lives at +0x50 of ((void*)this)
    unsigned char (*callback)(void*, unsigned, void*, unsigned long long, float) =
        *(unsigned char (**)(void*, unsigned, void*, unsigned long long, float))(&this->stub);
    long long targetObj = ((long long (*)(void* self, void* a))BSScript_TypeTraits_Actor_ExtractFromVariable)(target, context);  // src: GUESS (medium)
    if (targetObj) {
        unsigned long long variant[3];  // src: GUESS (medium)
        variant[0] = 5;
        variant[1] = callback(context, argIndex, (void*)targetObj, lookupValue, floatArg) != 0;
        BSScript_Variable_Assign(result, variant);
        BSScript_Variable_Cleanup((Variant*)variant);
        return 1;
    }
    return 0;
}
}

// sub_140a18760  name: BSScript::NativeFunction2<BGSLocation,void,BGSKeyword * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BGSLocation,void,BGSKeyword * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a18760: scalar deleting destructor thunk (base dtor, optional sized free, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_BGSLocation_BGSKeywordFloat(unsigned int flags) {
    SKD_FN(140a18760);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a19150  name: BSScript::NativeFunction2<BGSLocation,void,BGSKeyword *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a19150: dispatches a callback via a6 vtable slot, then refreshes a static-guarded global pair and copies it into a5 via a Variant temp.
unsigned int NativeFunction2::MarshallAndDispatch_BGSLocation_BGSKeywordFloat(void* source /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* out /* src: GUESS (low) */, unsigned long long* stack__p /* src: GUESS (low) */) {
    BSScript__StackFrame* stack = (BSScript__StackFrame*)stack__p;
    SKD_FN(140a19150);
    unsigned idx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)stack->parent, (unsigned long long)(stack));  // src: GUESS (low)
    long long ctx = BSScript_TypeTraits_BGSKeyword_GetFromStackFrame(stack, 0, idx, target);  // src: GUESS (low)
    float floatArg = 0.0f;  // src: GUESS (low)
    if (stack->size > 1u) {
        Struct_140a121f0_valuePtr* var = (Struct_140a121f0_valuePtr*)BSScript_Stack_GetStackFrameVariable((char*)stack->parent, stack, (void*)1, idx);  // src: GUESS (low)
        int typeId = *(int*)var;  // src: GUESS (low)
        if ((unsigned)typeId >= 0x10) {
            bool isNumeric = (unsigned)(typeId - 0xB) <= 4 || (typeId & 1) != 0;  // src: GUESS (low)
            typeId = 1;
            if (isNumeric)
                typeId = 0xB;
        }
        if (typeId == 4)
            floatArg = var->floatVal;
    }
    // callback pointer lives at offset 0x50 past the this, beyond the NativeFunction2 prefix struct
    void (*callback)(void*, unsigned, long long, long long, float) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, long long, long long, float))(&this->stub);
    unsigned char result = 1;  // src: GUESS (medium)
    long long handle = BSScript_TypeTraits_BGSLocation_ExtractFromVariable(source);  // src: GUESS (low)
    if (handle)
        callback(target, flags, handle, ctx, floatArg);
    else
        result = 0;
    {
        Variant_140a19150 tmp;  // src: GUESS (medium)
        VarGuard g = {&tmp};
        tmp.d[0] = 0;
        tmp.d[1] = 0;
        BSScript_Variable_Assign(tmp.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(out, tmp.d);
    }
    return (unsigned int)(bool)(result);
}

// sub_140a2a930  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2a930: scalar deleting destructor wrapper (base dtor, optional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2a930);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor runs
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2cd00  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a2cd00: queries value via table, invokes a1+0x50 callback, lazily inits TLS-gated static, returns 1.
// The sub_14149e860 callee is GetStackFrameVariable per the known-name list.
char NativeFunction2::MarshallAndDispatch_StaticFunctionTag(void* arg2 /* src: GUESS (low) */, void* target /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, unsigned long long* outResult /* src: GUESS (medium) */, unsigned long long* stackFrame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackFrame = (BSScript__StackFrame*)stackFrame__p;
    SKD_FN(140a2cd00);
    unsigned kind = BSScript_Stack_GetPageForFrame((BSScript__Stack*)stackFrame->parent, (unsigned long long)stackFrame);  // src: GUESS (medium)
    unsigned kindCopy = kind;  // src: GUESS (medium)
    void* valueObj;  // src: GUESS (medium)
    if (stackFrame->size) {
        Variant* varRet = (Variant*)BSScript_Stack_GetStackFrameVariable((char*)stackFrame->parent, stackFrame, nullptr, kind);  // src: GUESS (medium) [retyped varRet -> Variant: GUESS (confidence: low), read off the code]
        valueObj = BSScript_Variable_AsStringReference(varRet);
    } else {
        valueObj = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a2cd00_valueArg* valueArg = (Opaque_140a2cd00_valueArg*)valueObj;  // src: GUESS (medium)
    float floatVal;  // src: GUESS (medium)
    if ((unsigned)(int)stackFrame->size <= 1u) {
        floatVal = 0.0f;
    } else {
        Struct_140a121f0_valuePtr* varData = (Struct_140a121f0_valuePtr*)BSScript_Stack_GetStackFrameVariable((char*)stackFrame->parent, stackFrame, (void*)1, kindCopy);  // src: GUESS (medium)
        int varType = *(int*)varData;  // src: GUESS (medium)
        if ((unsigned)varType >= 0x10) {
            bool needsRemap = (unsigned)(varType - 0xB) <= 4u || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (needsRemap)
                varType = 0xB;
        }
        if (varType == 4)
            floatVal = varData->floatVal;
        else
            floatVal = 0.0f;
    }
    // Invoke the callback stored at this+0x50 with the resolved value.
    ((void (*)(void*, unsigned, unsigned, void*, float))this->stub)(target, count, 0, valueArg, floatVal);
    // Lazily initialise the static once per thread-local slot; guard is re-checked under the lock.
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > *(int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x2A08)) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    {
        VarGuard_140a2cd00 g;
        g.d[0] = 0;
        _ReadWriteBarrier();
        *(unsigned*)&g.d[0] = 0;
        g.d[1] = 0;
        BSScript_Variable_Assign(g.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(outResult, g.d);
    }
    return 1;
}

// sub_140a34380  name: BSScript::NativeFunction2<TESEffectShader,void,TESObjectREFR * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESEffectShader,void,TESObjectREFR * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized free of 0x58-byte object when flag bit0 set; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESEffectShader(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a34380);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a34600  name: BSScript::NativeFunction2<TESEffectShader,void,TESObjectREFR *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a34600: Papyrus native method dispatch wrapper (void(Object, float))
unsigned int NativeFunction2::MarshallAndDispatch_TESEffectShader(int* vm /* src: GUESS (medium) */, void* stackID_ptr /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a34600);
    unsigned int offset = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned long long arg0 = ((unsigned long long (*)(unsigned long long* self, unsigned int idx, unsigned int tag))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)frame, 0, offset);  // src: GUESS (medium)

    float arg1;  // src: GUESS (medium)
    if (frame->size > 1) {
        // frame slot 14 holds the argument count; arg1 is only read when present
        unsigned int* varPtr = (unsigned int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, offset);  // src: GUESS (medium)
        arg1 = UnpackFloat(varPtr);
    } else {
        arg1 = 0.0f;
    }

    typedef void (*CallbackFn)(void*, unsigned int, __int64, unsigned long long, float);
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    TESEffectShader* baseObj = (TESEffectShader*)BSScript_TypeTraits_TESEffectShader_ExtractFromVariable(vm);  // src: GUESS (medium)
    if (baseObj) {
        cb(stackID_ptr, stackID, (__int64)baseObj, arg0, arg1);
    } else {
        ok = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    Variant_140a34600 tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (low)
    BSScript_Variable_Assign(retVal, &tmp.type);
    return (unsigned int)(bool)(ok);
}

// sub_140a3aa90  name: BSScript::NativeFunction2<TESImageSpaceModifier,void,TESImageSpaceModifier * __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESImageSpaceModifier,void,TESImageSpaceModifier * __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3aa90: scalar deleting dtor wrapper (base dtor, then conditional free of 0x58-byte object, returns this)
NativeFunction2* NativeFunction2::DeletingDtor_TESImageSpaceModifier(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140a3aa90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (scalar deleting dtor)
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3aeb0  name: BSScript::NativeFunction2<TESImageSpaceModifier,void,TESImageSpaceModifier *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Papyrus native function dispatch thunk (object + float)
unsigned int NativeFunction2::MarshallAndDispatch_TESImageSpaceModifier(int* obj /* src: GUESS (medium) */, void* result /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a3aeb0);
    unsigned int variantType = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned int argCount = frame->size;  // src: GUESS (medium)
    long long imageSpaceModifier;  // src: GUESS (medium)
    if (argCount) {
        int* argObj = (int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 0, variantType);  // src: GUESS (medium)
        imageSpaceModifier = BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(argObj);
        argCount = frame->size;
    } else {
        imageSpaceModifier = 0;
    }
    float arg1;  // src: GUESS (medium)
    if (argCount > 1u) {
        Struct_140a121f0_valuePtr* floatVar = (Struct_140a121f0_valuePtr*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, variantType);  // src: GUESS (medium)
        if (GetVariantType((int*)floatVar) == 4u) {
            arg1 = floatVar->floatVal;
        } else {
            arg1 = 0.0f;
        }
    } else {
        arg1 = 0.0f;
    }
    typedef void (*Fn)(void*, unsigned int, long long, long long, float);
    Fn nativeFn = (Fn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESImageSpaceModifier_ExtractFromVariable(obj);  // src: GUESS (medium)
    if (target) {
        nativeFn(result, stackId, target, imageSpaceModifier, arg1);
    } else {
        ok = false;
    }
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    {
        ScopedVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium)
        BSScript_Variable_Assign(outVariant, &tmp.v.d0);
    }
    return (unsigned int)(bool)(ok);
}

// sub_140a55710  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const & __ptr64,float>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_StringFloat(unsigned int flags) {
    SKD_FN(140a55710);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests freeing the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55810  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor *,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55810: scalar deleting dtor thunk (base dtor, then optional free of 0x58-byte object)
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_ActorFloat(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a55810);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor runs
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a59b80  name: BSScript::NativeFunction2<TESObjectREFR,void,BSFixedString const &,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a59b80: resolves a Variant-typed arg via helpers, dispatches through a1->fn+0x50, then folds result into a5.
unsigned int NativeFunction2::MarshallAndDispatch_TESObjectREFR_StringFloat(int* key /* src: GUESS (low) */, void* target /* src: GUESS (low) */, unsigned code /* src: GUESS (low) */, void* out /* src: GUESS (medium) */, void** argRef /* src: GUESS (medium) */) {
    SKD_FN(140a59b80);
    unsigned idx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*argRef, (unsigned long long)(argRef));  // src: GUESS (low)
    void* resolved;  // src: GUESS (low)
    if (((Struct_140a59b80_argRef*)argRef)->argCount) {
        long long handle = BSScript_Stack_GetStackFrameVariable((char*)*argRef, argRef, nullptr, idx);  // src: GUESS (low)
        resolved = BSScript_Variable_AsStringReference((Variant*)handle);
    } else {
        resolved = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a59b80_resolvedObj* resolvedObj = (Opaque_140a59b80_resolvedObj*)resolved;  // src: GUESS (low)
    float number;  // src: GUESS (low)
    if (((Struct_140a59b80_argRef*)argRef)->argCount > 1u) {
        int* entry = (int*)BSScript_Stack_GetStackFrameVariable((char*)*argRef, argRef, (void*)1, idx);  // src: GUESS (low)
        int tag = *entry;  // src: GUESS (low)
        if ((unsigned)tag >= 0x10) {
            bool isNumericTag = (unsigned)(tag - 0xB) <= 4 || (tag & 1) != 0;  // src: GUESS (low)
            tag = 1;
            if (isNumericTag) tag = 0xB;
        }
        if (tag == 4) {
            float* valuePtr = (float*)(entry + 2);  // src: GUESS (low)
            number = *valuePtr;
        } else {
            number = 0.0f;
        }
    } else {
        number = 0.0f;
    }
    // dispatch through the object's callback slot at +0x50
    void (*dispatch)(void*, unsigned, long long, void*, float) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned, long long, void*, float))(&this->stub);
    unsigned char ok = 1;  // src: GUESS (low)
    long long result = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(key, target);  // src: GUESS (low)
    if (result)
        dispatch(target, code, result, resolvedObj, number);
    else
        ok = 0;
    Opaque_140a59b80_src* src = (Opaque_140a59b80_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    unsigned long long tmp[3];  // src: GUESS (low)
    tmp[0] = 0;
    tmp[1] = 0;
    BSScript_Variable_Assign(tmp, (unsigned long long*)src);
    BSScript_Variable_Assign((unsigned long long*)out, tmp);
    BSScript_Variable_Cleanup((Variant*)tmp);
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a5a140  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor *,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a5a140: Papyrus native function binder thunk (1 object + 1 float param, void return)
unsigned int NativeFunction2::MarshallAndDispatch_TESObjectREFR_ActorFloat(unsigned* handle /* src: GUESS (low) */, char* target /* src: GUESS (low) */, unsigned extra /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (low) */, char** frame /* src: GUESS (low) */) {
    SKD_FN(140a5a140);
    unsigned idx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    long long actor = BSScript_TypeTraits_Actor_GetFromStackFrame((char*)frame, 0, idx);  // src: GUESS (medium)
    float arg1 = 0.0f;  // src: GUESS (medium)

    // second stack variable is the float argument; only read when present
    if (((Struct_140a59b80_argRef*)frame)->argCount > 1) {
        Struct_140a121f0_valuePtr* argVar = (Struct_140a121f0_valuePtr*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)1, idx);  // src: GUESS (low)
        if (get_type((unsigned*)argVar) == 4) {
            arg1 = argVar->floatVal;
        }
    }

    // callback pointer at +0x50; no header member exists at that offset
    typedef void (*Fn)(char*, unsigned, long long, long long, float);
    Fn fn = (Fn)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long obj = ((long long (*)(unsigned* self))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(handle);  // src: GUESS (medium)
    if (obj) {
        fn(target, extra, obj, actor, arg1);
    } else {
        ok = false;
    }

    unsigned long long* empty = (unsigned long long*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Variant_140a5a140 tmp(empty);  // src: GUESS (low)
    BSScript_Variable_Assign(result, tmp.d);
    return (unsigned int)(bool)(ok);
}
