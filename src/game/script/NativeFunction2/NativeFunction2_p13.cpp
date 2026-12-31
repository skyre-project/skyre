// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/Character.h"
#include "types/BGSRefAlias.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include "types/BSScript__Object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_140a10ee0_ptrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a10ee0_ptrA;

// Opaque_140a10ee0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a10ee0_src;

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant;
}
extern "C" __int64 BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(int* variant);  // 1409fdef0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 1409fdfd0
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
namespace {
struct Variant_1409fe750;
}
extern "C" void BSScript_Variable_Cleanup(Variant_1409fe750* variant) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src) throw(...);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" void* DAT_1433d3750;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {
struct Variant_1409fe750 {
    union {
        unsigned long long q0;
        unsigned int d0;
    };
    unsigned long long q1;

    __forceinline Variant_1409fe750(unsigned long long* src) {
        q0 = 0;
        d0 = 0;
        q1 = 0;
        BSScript_Variable_Assign(&q0, src);
    }
    __forceinline ~Variant_1409fe750() {
        BSScript_Variable_Cleanup(this);
    }
};
}
struct Variant_140a10ee0;
extern "C" void* BSScript_NF_util_GetArgument_SpellItem(void* self, unsigned int idx, unsigned int tag, void* p);  // 140a0da00
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
struct Scratch {
    unsigned long long v[3];
    ~Scratch() { BSScript_Variable_Cleanup((Variant_1409fe750*)v); }
};
}
struct Variant_140a120e0;
extern "C" unsigned long long BSScript_TypeTraits_TESIdleForm_GetFromStackFrame(unsigned long long* self, unsigned idx, unsigned tag);  // 140a0dfd0
struct Variant_140a15a00;
extern "C" __int64 BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(int* a1);  // 140a15560
extern "C" int DAT_14369a278;
namespace {
struct Holder {
    unsigned long long d[2];
    ~Holder() { BSScript_Variable_Cleanup((Variant_1409fe750*)this); }
};
}
struct Variant_140a399d0;
extern "C" void dtor_1417ad9c0(void);
extern "C" __int64 BSScript_TypeTraits_TESForm_ExtractFromVariable(unsigned* a1);  // 140a391c0
namespace {
struct VariantTmp {
    unsigned long long d[2];
    ~VariantTmp() { BSScript_Variable_Cleanup((Variant_1409fe750*)d); }
};
}

// sub_1409fde10  name: BSScript::NativeFunction2<ActiveEffect,void,Actor *,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_1409fde10: call sub_1414aa340(self); if (flag & 1) sub_1415a743c(self, 0x58); return self.
NativeFunction2* NativeFunction2::DeletingDtor_ActiveEffect_ActorTESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409fde10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_1409fe750  name: BSScript::NativeFunction2<ActiveEffect,void,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_1409fe750: Papyrus native function binder / dispatcher thunk with Variant result copy
unsigned int NativeFunction2::MarshallAndDispatch_1409fe750(int* callTarget /* src: GUESS (low) */, __int64 resultSlot /* src: GUESS (low) */, unsigned int argIdx /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, unsigned long long* stackFrame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackFrame = (BSScript__StackFrame*)stackFrame__p;
    SKD_FN(1409fe750);
    unsigned int varIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)stackFrame->parent, (unsigned long long)stackFrame);  // src: GUESS (medium)
    unsigned int tag = varIdx;  // src: GUESS (medium)
    __int64 callResult;  // src: GUESS (low)

    if (stackFrame->size > 0) {
        unsigned* stackVar = (unsigned*)BSScript_Stack_GetStackFrameVariable((char*)stackFrame->parent, stackFrame, 0, varIdx);  // src: GUESS (medium)
        callResult = 0;
        unsigned int typeId = *stackVar;  // src: GUESS (medium)
        if (typeId >= 0x10) {
            bool isObjectType = (typeId - 0xB) <= 4 || (typeId & 1) != 0;  // src: GUESS (low)
            typeId = isObjectType ? 0xB : 1;
        }
        if (typeId == 1) {
            BSScript__Object* refHandle = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(stackVar);  // src: GUESS (medium)
            if (refHandle) {
                SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                char* vtbl = *(char**)mgr;
                void* handle = refHandle->GetHandle();  // src: GUESS (medium)
                if ((*(unsigned char(__fastcall**)(void*, unsigned int, void*))(vtbl + 0x8))(BSScript_Object_pHandlePolicy, 0x3E, handle)) {
                    BSScript__Object* refHandle2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(stackVar);  // src: GUESS (low)
                    if (refHandle2) {
                        void* handle2 = refHandle2->GetHandle();  // src: GUESS (low)
                        SkyrimScript__HandlePolicy* mgr2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                        if (mgr2->IsHandleLoaded((uint64_t)handle2)) {
                            SkyrimScript__HandlePolicy* mgr3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                            callResult = (__int64)mgr3->GetObjectForHandle(0x3E, (uint64_t)handle2);
                        }
                    }
                }
            }
        }
    } else {
        callResult = 0;
    }

    unsigned long long packedArg = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)stackFrame, 1u, tag);  // src: GUESS (low)
    void(__fastcall * dispatch)(__int64, unsigned int, __int64, __int64, unsigned long long) =  // src: GUESS (medium)
        *(void(__fastcall**)(__int64, unsigned int, __int64, __int64, unsigned long long))((__int64)this + 0x50);
    unsigned char ok = 1;  // src: GUESS (medium)
    __int64 target = BSScript_TypeTraits_ActiveEffect_ExtractFromVariable(callTarget);  // src: GUESS (low)
    if (target) {
        dispatch(resultSlot, argIdx, target, callResult, packedArg);
    } else {
        ok = 0;
    }

    // Lazy one-time init guarded by a thread-local epoch check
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
        Variant_1409fe750 resultCopy(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium)
        BSScript_Variable_Assign(outVariant, &resultCopy.q0);
    }

    return (unsigned int)(unsigned char)(ok);
}

// sub_140a0ce70  name: BSScript::NativeFunction2<Actor,void,SpellItem & __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,SpellItem & __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Actor_SpellItemTESObjectREFR(unsigned int flags) {
    SKD_FN(140a0ce70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a0d170  name: BSScript::NativeFunction2<Actor,bool,TESIdleForm * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,bool,TESIdleForm * __ptr64,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0d170: scalar deleting dtor; base dtor, then optional sized free (size 0x58) when flag bit 0 set.
NativeFunction2* NativeFunction2::DeletingDtor_Actor_TESIdleFormTESObjectREFR_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0d170);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags = free the storage afterwards
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a10ee0  name: BSScript::NativeFunction2<Actor,void,SpellItem &,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a10ee0: resolves a callee via a1+0x50 with two lookups, copies a scratch Variant to a5, releases it.
unsigned int NativeFunction2::MarshallAndDispatch_Actor_SpellItemTESObjectREFR(int* keyPtr /* src: GUESS (low) */, void* arg /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, void* outVariant /* src: GUESS (medium) */, unsigned long long* handle__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* handle = (BSScript__StackFrame*)handle__p;
    SKD_FN(140a10ee0);
    unsigned int tag = BSScript_Stack_GetPageForFrame((BSScript__Stack*)handle->parent, (unsigned long long)(handle));  // src: GUESS (medium)
    Opaque_140a10ee0_ptrA* ptrA = (Opaque_140a10ee0_ptrA*)BSScript_NF_util_GetArgument_SpellItem(handle, 0, tag, arg);  // src: GUESS (low)
    unsigned long long valB = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)handle, 1, tag);  // src: GUESS (low)
    void (*callback)(void*, unsigned int, void*, void*, unsigned long long) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, void*, void*, unsigned long long))(&this->stub);
    bool found = true;  // src: GUESS (medium)
    Character* target = (Character*)BSScript_TypeTraits_Actor_ExtractFromVariable((unsigned*)keyPtr);  // src: GUESS (low)
    if (target)
        callback(arg, flags, target, ptrA, valB);
    else
        found = false;
    Opaque_140a10ee0_src* src = (Opaque_140a10ee0_src*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Scratch scratch;  // src: GUESS (low)
    scratch.v[0] = 0;
    *(unsigned*)&scratch.v[0] = 0;
    scratch.v[1] = 0;
    BSScript_Variable_Assign(scratch.v, (unsigned long long*)src);
    BSScript_Variable_Assign((unsigned long long*)outVariant, scratch.v);
    return (unsigned int)(bool)(found);
}

namespace {
// the bool result handed back to the script: tag 5 (bool) with the value in the second quadword; the destructor releases it
// the script type of a value: a small number for a built-in one, the rest of the 8 bytes zero
struct ScriptType_NF {
    union {
        unsigned int type;
        unsigned long long raw;
    };
    ScriptType_NF(unsigned int a_type) {
        raw = 0;
        type = a_type;
    }
    ScriptType_NF& operator=(const ScriptType_NF& a_rhs) {
        raw = a_rhs.raw;
        return *this;
    }
};
// the result variant; its destructor releases whatever it holds when it leaves scope
struct Guard_140a120e0 {
    unsigned long long v[2];
    ~Guard_140a120e0() { BSScript_Variable_Cleanup((Variant_1409fe750*)v); }
};
}

// sub_140a120e0  name: BSScript::NativeFunction2<Actor,bool,TESIdleForm *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a120e0: resolve tag/index pair via callees, call vfunc at this+0x50 when lookup succeeds, store result variant and finalize.
// body: MUDCRAB (bsscript/NativeFunction2_a120e0.cpp)
char NativeFunction2::MarshallAndDispatch_Actor_TESIdleFormTESObjectREFR_ToBool(int* handle /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */, unsigned arg /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* lookup__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* lookup = (BSScript__StackFrame*)lookup__p;
    SKD_FN(140a120e0);
    unsigned tag = BSScript_Stack_GetPageForFrame((BSScript__Stack*)lookup->parent, (unsigned long long)(lookup));  // src: GUESS (medium)
    unsigned long long addr0 = ((unsigned long long (*)(void*, unsigned, unsigned, long long))BSScript_TypeTraits_TESIdleForm_GetFromStackFrame)(lookup, 0, tag, ctx);  // src: GUESS (medium)
    unsigned long long addr1 = ((unsigned long long (*)(void*, unsigned, unsigned, long long))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)(lookup, 1u, tag, ctx);  // src: GUESS (medium)
    // vfunc stored at this+0x50 of the object (past the last header member, so no named field)
    unsigned char (*vfunc)(long long, unsigned, long long, long long, long long) =  // src: GUESS (medium)
        *(unsigned char (**)(long long, unsigned, long long, long long, long long))(&this->stub);
    long long found = ((long long (*)(unsigned*, long long))BSScript_TypeTraits_Actor_ExtractFromVariable)((unsigned*)handle, ctx);  // src: GUESS (medium)
    if (found) {
        bool success = vfunc(ctx, arg, found, addr0, addr1) != 0;
        // the result variant lives from here on; its destructor releases it when the function returns
        Guard_140a120e0 variant;
        *(ScriptType_NF*)variant.v = ScriptType_NF(5);
        variant.v[1] = success;
        BSScript_Variable_Assign(result, variant.v);
        return 1;
    }
    return 0;
}

// sub_140a15490  name: BSScript::NativeFunction2<BGSBaseAlias,void,Actor *,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a15490: scalar deleting destructor (base dtor, then optional sized delete of 0x58 bytes); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_BGSBaseAlias_ActorTESObjectREFR(unsigned int flags) {
    SKD_FN(140a15490);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a15a00  name: BSScript::NativeFunction2<BGSBaseAlias,void,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Lazy-init dispatch: resolves a value via vtable calls, invokes the stored callback at a1+0x50, then releases a TLS-guarded static.
unsigned int NativeFunction2::MarshallAndDispatch_BGSBaseAlias_ActorTESObjectREFR(int* refHandle /* src: GUESS (low) */, void* stackArg /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */, void* outDst /* src: GUESS (low) */, unsigned long long* frame__p /* src: GUESS (low) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a15a00);
    typedef void (*fn_t)(void*, unsigned int, void*, unsigned long long, unsigned long long);
    unsigned char ok;  // src: GUESS (low)
    unsigned int varIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned long long result;  // src: GUESS (low)
    unsigned long long resolved;  // src: GUESS (low)
    if (frame->size > 0) {
        unsigned int* valuePtr = (unsigned int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 0, varIdx);  // src: GUESS (low)
        result = 0;
        unsigned int typeTag = *valuePtr;  // src: GUESS (low)
        if (typeTag >= 0x10) {
            bool isTagSpecial = (typeTag - 0xB) <= 4 || (typeTag & 1) != 0;  // src: GUESS (low)
            typeTag = 1;
            if (isTagSpecial)
                typeTag = 0xB;
        }
        if (typeTag == 1) {
            BSScript__Object* ptrVal = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(valuePtr));  // src: GUESS (low)
            if (ptrVal) {
                void* obj = ptrVal->GetHandle();  // src: GUESS (low)
                if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x3e, (uint64_t)obj)) {
                    BSScript__Object* ptrVal2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference(valuePtr));  // src: GUESS (low)
                    if (ptrVal2) {
                        void* obj2 = ptrVal2->GetHandle();  // src: GUESS (low)
                        if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)obj2)) {
                            result = (unsigned long long)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3e, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
    } else {
        result = 0;
    }
    resolved = ((unsigned long long (*)(unsigned long long*, unsigned int, unsigned int, void*))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)frame, 1, varIdx, stackArg);
    fn_t callback = (fn_t)this->stub;  // src: GUESS (medium)
    ok = 1;
    BGSRefAlias* target = (BGSRefAlias*)BSScript_TypeTraits_BGSBaseAlias_ExtractFromVariable(refHandle);  // src: GUESS (low)
    if (target) {
        callback(stackArg, slot, target, result, resolved);
    } else {
        ok = 0;
    }
    // TLS-guarded release of the static pair DAT_143259160/168
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(unsigned int)g_tls_index];
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    Holder tmp;  // src: GUESS (low)
    tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(tmp.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)outDst, tmp.d);
    return (unsigned int)(unsigned char)(ok);
}

// sub_140a39100  name: BSScript::NativeFunction2<TESForm,void,Actor *,TESObjectREFR *>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// Scalar deleting dtor: base dtor sub_1414aa340, then sized free (0x58) if flag bit0 set; returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESForm_ActorTESObjectREFR(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a39100);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 = delete-object flag; the 0x58 size is passed to the sized free
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a399d0  name: BSScript::NativeFunction2<TESForm,void,Actor *,TESObjectREFR *>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a399d0: resolves a cached TLS-guarded object pointer, invokes a vtable slot on a1 (+0x50) when a helper returns non-null, then copies/releases a Variant temp.
unsigned int NativeFunction2::SendScriptEvent(int* argList /* src: GUESS (low) */, unsigned long long target /* src: GUESS (low) */, unsigned slot /* src: GUESS (low) */, unsigned long long outResult /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a399d0);
    unsigned handleId = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned long long resultValue = 0;  // src: GUESS (medium)
    if (frame->size) {
        int* varPtr = (int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, 0, handleId);  // src: GUESS (medium)
        int varType = *varPtr;  // src: GUESS (medium)
        if ((unsigned)varType >= 0x10) {
            bool isNumericish = (unsigned)(varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = 1;
            if (isNumericish)
                varType = 0xB;
        }
        if (varType == 1) {
            BSScript__Object* refHandle = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)varPtr));  // src: GUESS (medium)
            if (refHandle) {
                char* vtbl = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                void* refObj = refHandle->GetHandle();  // src: GUESS (medium)
                if (((unsigned char (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3e, refObj)) {
                    BSScript__Object* refHandle2 = (BSScript__Object*)(*(unsigned long long*)BSScript_Variable_AsObjectReference((unsigned*)varPtr));  // src: GUESS (medium)
                    if (refHandle2) {
                        void* obj2 = refHandle2->GetHandle();  // src: GUESS (medium)
                        char* vtbl2 = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                        if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)obj2)) {
                            resultValue = (unsigned long long)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3e, (uint64_t)obj2);
                        }
                    }
                }
            }
        }
    } else {
        resultValue = 0;
    }
    unsigned long long argValue = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 1, handleId);  // src: GUESS (medium)
    void (*invoke)(unsigned long long, unsigned, unsigned long long, unsigned long long, unsigned long long) =
        *(void (**)(unsigned long long, unsigned, unsigned long long, unsigned long long, unsigned long long))(&this->stub);  // src: GUESS (medium)
    unsigned char ok = 1;  // src: GUESS (medium)
    unsigned long long callArg = BSScript_TypeTraits_TESForm_ExtractFromVariable((unsigned*)argList);  // src: GUESS (medium)
    if (callArg)
        invoke(target, slot, callArg, resultValue, argValue);
    else
        ok = 0;
    unsigned tls_idx = (g_tls_index);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tls_idx];  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > tlsBlock->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(dtor_1417ad9c0);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    VariantTmp tmp;
    tmp.d[0] = 0;
    _ReadWriteBarrier();
    *(unsigned*)&tmp.d[0] = 0;
    tmp.d[1] = 0;
    BSScript_Variable_Assign(tmp.d, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)outResult, tmp.d);
    return (unsigned int)(unsigned char)(ok);
}
