// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction2.cpp.
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/NativeFunction2.h"
#include <stdint.h>

// Opaque_140a3c830_arg0Obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3c830_arg0Obj;
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140a3c830_frame: a record only this function uses (the script stack frame: stack at +0, argument count at +0x38); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140a3c830_frame {
    void* unk00;  // 00  owning stack
    unsigned char _pad_8[0x30];
    unsigned int argCount;  // 38  argument count  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140a3c830_frame) == 0x40, "Struct_140a3c830_frame layout");
}

// Opaque_140a59fe0_tempVariant: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a59fe0_tempVariant;
struct Variant;
extern "C" long long BSScript_TypeTraits_TESLevSpell_ExtractFromVariable(int* variant);  // 140a3c5f0
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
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

struct TempVariant {
    unsigned long long d0;
    unsigned long long d1;

    __forceinline TempVariant(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }

    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup((Variant*)&d0);
    }
};

__forceinline unsigned int GetVarType(unsigned int t) {
    if (t < 0x10)
        return t;
    bool cond = (t - 0xB) <= 4 || (t & 1) != 0;
    return cond ? 0xB : 1;
}

}
extern "C" long long BSScript_TypeTraits_Actor_GetFromStackFrame(void* self, unsigned zero, unsigned idx, long long p);  // 140a56da0
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
// Stack::GetStackFrameVariable
namespace {
struct Guard {
    unsigned long long v[3];
    Guard() {
        v[0] = 0;
        *(unsigned*)&v[0] = 0;
        v[1] = 0;
    }
    ~Guard() { BSScript_Variable_Cleanup((Variant*)this); }
};
}

// sub_140a3c830  name: BSScript::NativeFunction2<TESLevSpell,void,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a3c830: invokes virtual method callback with parsed Scaleform/script arguments and copies empty result variant
unsigned int NativeFunction2::MarshallAndDispatch_TESLevSpell(int* parsed /* src: GUESS (low) */, void* callbackCtx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* resultOut /* src: GUESS (medium) */, void** stackArgs /* src: GUESS (medium) */) {
    SKD_FN(140a3c830);
    unsigned int argIndex = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*stackArgs, (unsigned long long)stackArgs);  // src: GUESS (medium)
    unsigned int argCount = ((Struct_140a3c830_frame*)stackArgs)->argCount;  // src: GUESS (medium)
    Opaque_140a3c830_arg0Obj* arg0Obj = nullptr;  // src: GUESS (medium)

    if (argCount != 0) {
        unsigned int* arg0Var = (unsigned int*)BSScript_Stack_GetStackFrameVariable((char*)*stackArgs, stackArgs, nullptr, argIndex);  // src: GUESS (medium)
        arg0Obj = nullptr;
        if (GetVarType(*arg0Var) == 1) {
            BSScript__Object* name0 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(arg0Var);  // src: GUESS (low)
            if (name0 != nullptr) {
                SkyrimScript__HandlePolicy* mgr = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                SkyrimScript__HandlePolicy_vtbl* vtbl = *(SkyrimScript__HandlePolicy_vtbl**)mgr;  // src: GUESS (low)
                u64 firstHandle = (u64)name0->GetHandle();  // src: GUESS (low) (the object's handle)
                if (((bool (*)(void*, void*, u64))vtbl->HandleIsType)(BSScript_Object_pHandlePolicy, nullptr, firstHandle)) {
                    BSScript__Object* name1 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(arg0Var);  // src: GUESS (low)
                    if (name1 != nullptr) {
                        u64 secondHandle = (u64)name1->GetHandle();  // src: GUESS (low) (the object's handle)
                        SkyrimScript__HandlePolicy* mgr2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        if (mgr2->IsHandleLoaded(secondHandle)) {
                            SkyrimScript__HandlePolicy* mgr3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                            arg0Obj = (Opaque_140a3c830_arg0Obj*)((void* (*)(void*, void*, u64))(*(SkyrimScript__HandlePolicy_vtbl**)(mgr3))->GetObjectForHandle)(mgr3, nullptr, secondHandle);
                        }
                    }
                }
            }
        }
        argCount = ((Struct_140a3c830_frame*)stackArgs)->argCount;
    }

    int arg1Val;  // src: GUESS (medium)
    if (argCount > 1) {
        unsigned int* arg1Var = (unsigned int*)BSScript_Stack_GetStackFrameVariable((char*)*stackArgs, stackArgs, (void*)1, argIndex);  // src: GUESS (medium)
        if (GetVarType(*arg1Var) == 3) {
            int val = arg1Var[2];  // src: GUESS (medium)
            arg1Val = (val >= 0) ? val : 0;
        } else {
            int val = 0;  // src: GUESS (medium)
            arg1Val = (val >= 0) ? val : 0;
        }
    } else {
        arg1Val = 0;
    }

    void (*invoke)(void*, unsigned int, long long, void*, int) =  // src: GUESS (medium)
        *(void (**)(void*, unsigned int, long long, void*, int))(&this->stub);
    bool targetFound = true;  // src: GUESS (medium)
    s64 targetHandle = BSScript_TypeTraits_TESLevSpell_ExtractFromVariable(parsed);  // src: GUESS (medium)
    if (targetHandle != 0) {
        invoke(callbackCtx, flags, targetHandle, arg0Obj, arg1Val);
    } else {
        targetFound = false;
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
        TempVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(resultOut, &tmp.d0);
    }

    return (unsigned int)(bool)(targetFound);
}

// sub_140a59fe0  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a59fe0: resolve a dispatch target via this->vtbl[+0x50], invoke it, and copy a temp Variant result into a5.
long long NativeFunction2::CallNativeFunction(unsigned* handle /* src: GUESS (low) */, long long param /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, unsigned long long* outVariant /* src: GUESS (medium) */, char* stackFrame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* stackFrame = (BSScript__StackFrame*)stackFrame__p;
    SKD_FN(140a59fe0);
    // slot index is taken from the frame's stack table
    unsigned slot = BSScript_Stack_GetPageForFrame((BSScript__Stack*)stackFrame->parent, (unsigned long long)(stackFrame));  // src: GUESS (medium)
    long long resolvedArg = BSScript_TypeTraits_Actor_GetFromStackFrame(stackFrame, 0, slot, param);  // src: GUESS (medium)
    int resultInt;  // src: GUESS (medium)
    if (stackFrame->size <= 1u) {
        resultInt = 0;
    } else {
        int* variantTemp = (int*)BSScript_Stack_GetStackFrameVariable((char*)stackFrame->parent, stackFrame, (void*)1, slot);  // src: GUESS (medium)
        int variantType = *variantTemp;  // src: GUESS (medium)
        if ((unsigned)*variantTemp >= 0x10) {
            bool isSpecialType = (unsigned)(variantType - 0xB) <= 4 || (variantType & 1) != 0;  // src: GUESS (low)
            variantType = 1;
            if (isSpecialType) variantType = 0xB;
        }
        if (variantType == 3) {
            resultInt = 0;
            if (variantTemp[2] >= 0) resultInt = variantTemp[2];
        } else {
            resultInt = 0;
        }
    }
    // dispatch target lives at +0x50, past the end of the NativeFunction2 prefix
    void (*dispatchFn)(long long, unsigned, long long, long long, int) =  // src: GUESS (medium)
        *(void (**)(long long, unsigned, long long, long long, int))(&this->stub);
    unsigned char invoked = 1;  // src: GUESS (medium)
    long long target = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(handle);  // src: GUESS (medium)
    if (target)
        dispatchFn(param, flags, target, resolvedArg, resultInt);
    else
        invoked = 0;
    Opaque_140a59fe0_tempVariant* tempVariant = (Opaque_140a59fe0_tempVariant*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    Guard guard;  // src: GUESS (medium)
    BSScript_Variable_Assign(guard.v, (unsigned long long*)tempVariant);
    BSScript_Variable_Assign(outVariant, guard.v);
    return invoked;  // src: GUESS (low)
}
