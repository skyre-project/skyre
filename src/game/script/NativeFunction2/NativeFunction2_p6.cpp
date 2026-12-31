// NativeFunction2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction2.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "stored_function.h"
#include "types/Character.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction2.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140a22050_args: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a22050_args {
    unsigned char _pad_0[0x38];
    int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a22050_args) == 0x3C, "Struct_140a22050_args layout");
}

// Opaque_140a11820_srcVariant: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a11820_srcVariant;

// Opaque_140a22050_resultPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a22050_resultPtr;

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* self);  // 140a0d920
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_TypeTraits_SpellItem_GetFromStackFrame(void* self, unsigned zero, unsigned idx, void* a);  // 140a0dce0
struct Variant_140a22050 {
    unsigned long long w[2];
};
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143259170;
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Variable_AsStringReference(Variant_140a22050* v);  // 141490600
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
namespace {
struct Guard {
    Variant_140a22050 v;
    ~Guard() { BSScript_Variable_Cleanup((Variant*)&v); }
};
}

// sub_140a0cff0  name: BSScript::NativeFunction2<Actor,void,SpellItem * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<Actor,void,SpellItem * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a0cff0: scalar deleting destructor (base dtor, conditional sized delete of 0x58-byte object), returns this
NativeFunction2* NativeFunction2::DeletingDtor_Actor_SpellItemUInt(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a0cff0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte object after the base dtor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a11820  name: BSScript::NativeFunction2<Actor,void,SpellItem *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a11820: conditional dispatch via vfunc +0x50 with computed int arg, then copies a Variant result into a5.
long long NativeFunction2::MarshallAndDispatch_Actor_SpellItemUInt(int* lookup /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void* outResult /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a11820);
    unsigned slotIdx;  // src: GUESS (medium)
    long long ctxArg;  // src: GUESS (low)
    int* varPtr;  // src: GUESS (medium)
    int typeId;  // src: GUESS (medium)
    bool isSpecial;  // src: GUESS (low)
    int intArg;  // src: GUESS (medium)
    void (*callback)(void*, unsigned, void*, void*, int);  // src: GUESS (medium)
    unsigned char success;  // src: GUESS (medium)
    Character* target;  // src: GUESS (medium)
    Opaque_140a11820_srcVariant* srcVariant;  // src: GUESS (medium)
    unsigned long long tmpVariant[2];  // src: GUESS (low)

    slotIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->parent, (unsigned long long)frame);
    ctxArg = BSScript_TypeTraits_SpellItem_GetFromStackFrame(frame, 0, slotIdx, ctx);
    if (frame->size <= 1u) {
        intArg = 0;
    } else {
        varPtr = (int*)BSScript_Stack_GetStackFrameVariable((char*)frame->parent, frame, (void*)1, slotIdx);
        typeId = *varPtr;
        if ((unsigned)typeId >= 0x10) {
            isSpecial = (unsigned)(typeId - 0xB) <= 4u || (typeId & 1) != 0;
            typeId = 1;
            if (isSpecial)
                typeId = 0xB;
        }
        if (typeId == 3) {
            intArg = 0;
            if (varPtr[2] >= 0)
                intArg = varPtr[2];
        } else {
            intArg = 0;
        }
    }
    // this's vfunc slot at +0x50 (not a named slot in NativeFunction2_vtbl)
    callback = *(void (**)(void*, unsigned, void*, void*, int))(&this->stub);
    success = 1;
    target = (Character*)((long long (*)(int*, void*))BSScript_TypeTraits_Actor_ExtractFromVariable)(lookup, ctx);
    if (target)
        callback(ctx, flags, target, (void*)ctxArg, intArg);
    else
        success = 0;
    srcVariant = (Opaque_140a11820_srcVariant*)BSScript_GetNoneVariable();
    tmpVariant[0] = 0;
    _ReadWriteBarrier();
    *(unsigned*)&tmpVariant[0] = 0;
    tmpVariant[1] = 0;
    BSScript_Variable_Assign(tmpVariant, (unsigned long long*)srcVariant);
    BSScript_Variable_Assign((unsigned long long*)outResult, tmpVariant);
    BSScript_Variable_Cleanup((Variant*)tmpVariant);
    return success;  // src: GUESS (low)
}

// sub_140a216f0  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const & __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_Global_StringUInt(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140a216f0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a22050  name: BSScript::NativeFunction2<BSScript::StaticFunctionTag,void,BSFixedString const &,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a22050: resolves a variant result via vtable slot +0x50, then copies a cached global into the out-param.
char NativeFunction2::Execute(long long reserved /* src: GUESS (low) */, void* outBuf /* src: GUESS (low) */, unsigned argFlags /* src: GUESS (low) */, void* dst /* src: GUESS (low) */, void** args /* src: GUESS (medium) */) {
    SKD_FN(140a22050);
    Guard g;
    unsigned idx0 = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*args, (unsigned long long)args);  // src: GUESS (low)
    unsigned idx = idx0;  // src: GUESS (low)
    void* resultObj;  // src: GUESS (medium)
    if (((Struct_140a22050_args*)args)->argCount != 0) {
        long long variant = BSScript_Stack_GetStackFrameVariable((char*)*args, args, nullptr, idx0);  // src: GUESS (medium)
        resultObj = BSScript_Variable_AsStringReference((Variant_140a22050*)variant);
    } else {
        resultObj = InputEvent_QUserEvent_7eed0();
    }
    Opaque_140a22050_resultPtr* resultPtr = (Opaque_140a22050_resultPtr*)resultObj;  // src: GUESS (medium)
    int outFlag;  // src: GUESS (low)
    if (((Struct_140a22050_args*)args)->argCount <= 1u) {
        outFlag = 0;
    } else {
        int* pair = (int*)BSScript_Stack_GetStackFrameVariable((char*)*args, args, (void*)1, idx);  // src: GUESS (medium)
        int kind = pair[0];  // src: GUESS (low)
        if ((unsigned)kind >= 0x10) {
            bool isKind = (unsigned)(kind - 0xB) <= 4u || (kind & 1) != 0;  // src: GUESS (low)
            kind = 1;
            if (isKind)
                kind = 0xB;
        }
        if (kind == 3) {
            outFlag = 0;
            if (pair[2] >= 0)
                outFlag = pair[2];
        } else {
            outFlag = 0;
        }
    }
    (*(FunctionPointer<void(void*, unsigned, int, void*, int)>*)(&this->stub))(outBuf, argFlags, 0, resultPtr, outFlag);
    ModuleTlsBlock* threadBlk = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > threadBlk->initThreadEpoch) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }
    g.v.w[0] = 0;
    g.v.w[1] = 0;
    BSScript_Variable_Assign((unsigned long long*)&g.v, &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
    BSScript_Variable_Assign((unsigned long long*)dst, (unsigned long long*)&g.v);
    return 1;
}

// sub_140a3b420  name: BSScript::NativeFunction2<TESLevCharacter,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESLevCharacter,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
NativeFunction2* NativeFunction2::DeletingDtor_TESLevCharacter(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140a3b420);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 set: free the object (size 0x58)
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a3c5b0  name: BSScript::NativeFunction2<TESLevSpell,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESLevSpell,void,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a3c5b0: scalar deleting dtor wrapper (base dtor, then sized free of 0x58 bytes if flag bit0 set); returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESLevSpell(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a3c5b0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests freeing the object's storage after the base dtor runs
    if (flags & 1) operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a557d0  name: BSScript::NativeFunction2<TESObjectREFR,void,Actor * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,void,Actor * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a557d0: scalar deleting dtor thunk; calls base dtor, frees 0x58-byte object if flags&1, returns this.
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_ActorUInt(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a557d0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55990  name: BSScript::NativeFunction2<TESObjectREFR,bool,TESForm * __ptr64,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction2<TESObjectREFR,bool,TESForm * __ptr64,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55990: scalar deleting destructor thunk (base dtor, then sized delete of 0x58 bytes if flags&1), returns this
NativeFunction2* NativeFunction2::DeletingDtor_TESObjectREFR_TESFormUInt_ToBool(unsigned int flags) {
    SKD_FN(140a55990);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
