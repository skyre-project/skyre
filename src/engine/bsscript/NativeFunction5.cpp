// NativeFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction5.h
#include "types/BSScript__Stack.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction5.h"
#include <stdint.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a2dba0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2dba0_frame {
    unsigned char _pad_0[0x38];
    unsigned int unk38;  // 38
};
static_assert(sizeof(Struct_140a2dba0_frame) == 0x3C, "Struct_140a2dba0_frame layout");
}

namespace {
// Struct_140a2dba0_var1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a2dba0_var1 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a2dba0_var1) == 0xC, "Struct_140a2dba0_var1 layout");
}

// Opaque_140a2dba0_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2dba0_arg0;

// Opaque_140a2ded0_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ded0_arg0;

// Opaque_140a2ded0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ded0_obj;

// Opaque_140a2ded0_obj2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ded0_obj2;

// Opaque_140a2ded0_typeInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2ded0_typeInfo;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSScript__Internal__VirtualMachine;
struct Struct_14149c7d0;
struct TESObjectREFR;
namespace {
struct Variant;
}
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" unsigned long long BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame(unsigned long long* self, unsigned int idx, unsigned int tag);  // 1409fdfd0
extern "C" long long BSScript_TypeTraits_BGSKeyword_ExtractFromVariable(int* a1);  // 140a164e0
extern "C" long long BSScript_TypeTraits_BGSLocation_GetFromStackFrame(char* a1, unsigned a2, unsigned a3);  // 140a165c0
namespace {
struct Variant_140a166e0;
}
extern "C" void BSScript_Variable_Cleanup(Variant_140a166e0* variant);  // 141491a00
struct BSScript__Stack;
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259160[2];
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct Variant_140a166e0 {
    unsigned long long d0;
    unsigned long long d1;

    __forceinline Variant_140a166e0(unsigned long long* src) {
        d0 = 0;
        *(unsigned int*)&d0 = 0;
        d1 = 0;
        BSScript_Variable_Assign(&d0, src);
    }

    __forceinline ~Variant_140a166e0() {
        BSScript_Variable_Cleanup(this);
    }
};

struct VarVal {
    unsigned int type;
    unsigned int pad;
    int val;

    __forceinline unsigned int GetType() const {
        unsigned int t = type;
        if (t >= 0x10) {
            bool b = (t - 0xB) <= 4 || (t & 1) != 0;
            t = 1;
            if (b)
                t = 0xB;
        }
        return t;
    }

    __forceinline int GetUInt() const {
        int v = (GetType() == 3) ? val : 0;
        return v < 0 ? 0 : v;
    }
};

}
namespace {
struct Variant_140a16960;
}
namespace {
struct Variant_140a16960 {
    unsigned long long d0;
    unsigned long long d1;
    __forceinline Variant_140a16960(bool val) {
        unsigned long long h = 0;  // src: GUESS (low)
        *(unsigned int*)&h = 5;
        d0 = h;
        d1 = val ? 1ULL : 0ULL;
    }
    __forceinline ~Variant_140a16960() {
        BSScript_Variable_Cleanup((Variant_140a166e0*)this);
    }
};

// Papyrus variant type tag: values below 0x10 are direct, others map to object or none.
__forceinline int GetVarType(int* p /* src: GUESS (low) */) {
    unsigned int t = *p;  // src: GUESS (low)
    if (t < 0x10u)
        return t;
    bool b = (t - 0xBu) <= 4u || (t & 1u) != 0;  // src: GUESS (low)
    return b ? 0xB : 1;
}

__forceinline unsigned int GetUInt(int* p /* src: GUESS (low) */) {
    int v = (GetVarType(p) == 3) ? p[2] : 0;  // src: GUESS (low)
    return v < 0 ? 0u : (unsigned int)v;
}
}
struct Variant_140a2dba0;
extern "C" unsigned long long* BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue(unsigned long long* out, TESObjectREFR* key, BSScript__Internal__VirtualMachine* iface);  // 140a29480
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* typeCodePtr);  // 141490780
extern "C" void* DAT_1433d3750;
namespace {
struct TempVar {
    unsigned long long data[2];
    __forceinline TempVar(void* val, void* vm) {
        BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue((unsigned long long*)this, (TESObjectREFR*)val, (BSScript__Internal__VirtualMachine*)vm);
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup((Variant_140a166e0*)this);
    }
};

// Variant_140a2dba0 type tag: values below 0x10 are direct; array-ish tags map to 0xB, others to 1.
__forceinline unsigned GetVarType_140a2dba0(unsigned* var /* src: GUESS (medium) */) {
    unsigned t = *var;  // src: GUESS (medium)
    if (t < 0x10)
        return t;
    bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);  // src: GUESS (medium)
    return isArr ? 0xB : 1;
}
}
namespace {
struct TempVar_140a2ded0 {
    unsigned long long data[2];
    __forceinline TempVar_140a2ded0(void* val /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */) {
        BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue((unsigned long long*)this, (TESObjectREFR*)val, (BSScript__Internal__VirtualMachine*)vm);
    }
    __forceinline ~TempVar_140a2ded0() {
        BSScript_Variable_Cleanup((Variant_140a166e0*)this);
    }
};

__forceinline unsigned GetVarType_140a2ded0(unsigned* var /* src: GUESS (medium) */) {
    unsigned t = *var;  // src: GUESS (medium)
    if (t < 0x10)
        return t;
    bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);  // src: GUESS (low)
    return isArr ? 0xB : 1;
}
}

// sub_140a16420  name: BSScript::NativeFunction5<BGSKeyword,void,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BGSKeyword,void,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting-dtor wrapper: runs base dtor sub_1414aa340, frees conditionally (size 0x58), returns this.
NativeFunction5* NativeFunction5::DeletingDtor_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt(unsigned int freeAfter /* src: GUESS (medium) (bit 0 gates the free call) */) {
    SKD_FN(140a16420);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeAfter & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a16460  name: BSScript::NativeFunction5<BGSKeyword,bool,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BGSKeyword,bool,BGSLocation * __ptr64,TESObjectREFR * __ptr64,TESObjectREFR * __ptr64,unsigned int,unsigned int>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a16460: scalar deleting dtor - base dtor, then sized delete (0x58) if flag bit0 set; returns this.
NativeFunction5* NativeFunction5::DeletingDtor_BGSKeyword_BGSLocationTESObjectREFRTESObjectREFRUIntUInt_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a16460);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a166e0  name: BSScript::NativeFunction5<BGSKeyword,void,BGSLocation *,TESObjectREFR *,TESObjectREFR *,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// sub_140a166e0: Papyrus native function binder dispatch wrapper (6-arg, 2 optional int args)
unsigned int NativeFunction5::MarshallAndDispatch_140a166e0(int* objectHandle /* src: GUESS (low) */, long long baseValue /* src: GUESS (low) */, unsigned int stackID /* src: GUESS (low) */, unsigned long long* resultValue /* src: GUESS (medium) */, unsigned long long* frame__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* frame = (BSScript__StackFrame*)frame__p;
    SKD_FN(140a166e0);
    unsigned int typeTag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)frame->parent, (unsigned long long)frame);  // src: GUESS (low)
    long long objectPtr = BSScript_TypeTraits_BGSLocation_GetFromStackFrame((char*)frame, 0, typeTag);  // src: GUESS (low)
    unsigned long long nameArg = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 1u, typeTag);  // src: GUESS (low)
    unsigned long long objNameArg = BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame((unsigned long long*)frame, 2u, typeTag);  // src: GUESS (low)

    int optArg0;  // src: GUESS (medium)
    if (frame->size > 3) {
        VarVal* argVal0 = (VarVal*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)3, typeTag);  // src: GUESS (low)
        optArg0 = argVal0->GetUInt();
    } else {
        optArg0 = 0;
    }

    int optArg1;  // src: GUESS (medium)
    if (frame->size > 4) {
        VarVal* argVal1 = (VarVal*)((BSScript__Stack*)frame->parent)->GetStackFrameVariable(frame, (void*)4, typeTag);  // src: GUESS (low)
        optArg1 = argVal1->GetUInt();
    } else {
        optArg1 = 0;
    }

    typedef void(__fastcall * Fn)(long long, unsigned int, long long, long long, unsigned long long, unsigned long long, int, int);
    Fn target = (Fn)this->stub;  // src: GUESS (medium)
    bool found = true;  // src: GUESS (medium)
    long long boundObject = BSScript_TypeTraits_BGSKeyword_ExtractFromVariable(objectHandle);  // src: GUESS (low)
    if (boundObject) {
        target(baseValue, stackID, boundObject, objectPtr, nameArg, objNameArg, optArg0, optArg1);
    } else {
        found = false;
    }

    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[0] = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant[1] = 0;
            crt_atexit(BSScript_Variant_AtExit);
            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        }
    }

    {
        Variant_140a166e0 temp(BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
        BSScript_Variable_Assign(resultValue, &temp.d0);
    }

    return (unsigned int)(bool)(found);
}

// sub_140a16960  name: BSScript::NativeFunction5<BGSKeyword,bool,BGSLocation *,TESObjectREFR *,TESObjectREFR *,unsigned int,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// Papyrus native function binder thunk (3 object/handle args, 2 int args, bool return)
bool NativeFunction5::CallNativeFunction_Bool_3Obj_2Int(int* objHandle /* src: GUESS (low) */, void* vmCtx /* src: GUESS (medium) */, unsigned int funcId /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a16960);
    unsigned int typeTag = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)args->parent, (unsigned long long)args);  // src: GUESS (medium)
    long long location = ((long long (*)(char*, unsigned, unsigned, void*))BSScript_TypeTraits_BGSLocation_GetFromStackFrame)((char*)args, 0, typeTag, vmCtx);  // src: GUESS (low)
    unsigned long long objectOne = ((unsigned long long (*)(unsigned long long*, unsigned int, unsigned int, void*))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)args, 1, typeTag, vmCtx);  // src: GUESS (low)
    unsigned long long objectTwo = ((unsigned long long (*)(unsigned long long*, unsigned int, unsigned int, void*))BSScript_TypeTraits_TESObjectREFR_GetFromStackFrame)((unsigned long long*)args, 2, typeTag, vmCtx);  // src: GUESS (low)

    unsigned int argc = args->size;  // src: GUESS (medium)
    unsigned int firstUint;  // src: GUESS (low)
    if (argc > 3) {
        int* argVar = (int*)((BSScript__Stack*)args->parent)->GetStackFrameVariable(args, (void*)3, typeTag);  // src: GUESS (low)
        firstUint = GetUInt(argVar);
        argc = args->size;
    } else {
        firstUint = 0;
    }

    unsigned int secondUint;  // src: GUESS (low)
    if (argc > 4) {
        int* argVar = (int*)((BSScript__Stack*)args->parent)->GetStackFrameVariable(args, (void*)4, typeTag);  // src: GUESS (low)
        secondUint = GetUInt(argVar);
    } else {
        secondUint = 0;
    }

    typedef bool (*Fn)(void*, unsigned int, long long, long long, unsigned long long, unsigned long long, unsigned int, unsigned int);
    Fn native = (Fn)this->stub;  // src: GUESS (medium)
    long long target = ((long long (*)(int*, void*))BSScript_TypeTraits_BGSKeyword_ExtractFromVariable)(objHandle, vmCtx);  // src: GUESS (medium)
    if (!target)
        return false;

    bool ret = native(vmCtx, funcId, target, location, objectOne, objectTwo, firstUint, secondUint);  // src: GUESS (medium)
    {
        Variant_140a16960 retVal(ret);  // src: GUESS (medium)
        BSScript_Variable_Assign(result, &retVal.d0);
    }
    return true;
}

// sub_140a2aaf0  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,BGSListForm * __ptr64,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,BGSListForm * __ptr64,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2aaf0: scalar deleting destructor thunk (base dtor, then sized free of 0x58 bytes if flag bit 0 is set).
NativeFunction5* NativeFunction5::DeletingDtor_Global_BGSListFormFloatFloatFloatFloat_ToTESObjectREFR(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2aaf0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the object's 0x58-byte storage
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ab30  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,TESForm * __ptr64,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR * __ptr64,TESForm * __ptr64,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2ab30: scalar deleting dtor; base dtor, then optional free of 0x58-byte object when flags&1
NativeFunction5* NativeFunction5::DeletingDtor_Global_TESFormFloatFloatFloatFloat_ToTESObjectREFR(unsigned int flags) {
    SKD_FN(140a2ab30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // flags bit 0 selects heap-free of the whole 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2ab70  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,void,BSFixedString const &,bool,bool,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it)
// sub_140a2ab70: scalar deleting destructor (base dtor; if (flags&1) free(this, 0x58); return this)
NativeFunction5* NativeFunction5::DeletingDtor_Global_StringBoolBoolBoolBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2ab70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2dba0  name: BSScript::NativeFunction5<BSScript::StaticFunctionTag,TESObjectREFR *,BGSListForm *,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2dba0: Papyrus native function binder thunk (1 form + 4 floats -> return value)
bool NativeFunction5::MarshallAndDispatch_StaticFunctionTag(void* ctx /* src: GUESS (low) */, void* vm, unsigned stackID, unsigned long long* retVal, char** frame) {
    SKD_FN(140a2dba0);
    unsigned baseOffset = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned count = ((Struct_140a2dba0_frame*)frame)->unk38;  // src: GUESS (medium)
    Opaque_140a2dba0_arg0* listForm = 0;  // form argument, null unless listForm resolves to a valid object  // src: GUESS (medium)

    if (count != 0) {
        unsigned* var0 = (unsigned*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, nullptr, baseOffset);  // src: GUESS (medium)
        listForm = 0;
        if (GetVarType_140a2dba0(var0) == 1) {
            BSScript__Object* obj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(var0);  // src: GUESS (medium)
            if (obj) {
                SkyrimScript__HandlePolicy* policy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void** vtbl = *(void***)policy;  // src: GUESS (low)
                void* typeInfo = obj->GetHandle();  // src: GUESS (medium)
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->HandleIsType)(policy, 0x5B, typeInfo)) {
                    BSScript__Object* obj2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(var0);  // src: GUESS (medium)
                    if (obj2) {
                        void* handle = obj2->GetHandle();  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* policy2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        if (policy2->IsHandleLoaded((uint64_t)handle)) {
                            SkyrimScript__HandlePolicy* policy3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                            listForm = (Opaque_140a2dba0_arg0*)policy3->GetObjectForHandle(0x5B, (uint64_t)handle);
                        }
                    }
                }
            }
        }
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    }

    float firstFloat;  // src: GUESS (medium)
    float fourthFloat = 0.0f;  // src: GUESS (medium)
    if (count > 1) {
        Struct_140a2dba0_var1* var1 = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)1, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2dba0((unsigned*)var1) == 4)
            firstFloat = var1->unk08;
        else
            firstFloat = 0.0f;
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat;  // src: GUESS (medium)
    if (count > 2) {
        Struct_140a2dba0_var1* var2 = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)2, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2dba0((unsigned*)var2) == 4)
            secondFloat = var2->unk08;
        else
            secondFloat = 0.0f;
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat;  // src: GUESS (medium)
    if (count > 3) {
        Struct_140a2dba0_var1* var3 = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)3, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2dba0((unsigned*)var3) == 4)
            thirdFloat = var3->unk08;
        else
            thirdFloat = 0.0f;
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    } else {
        thirdFloat = 0.0f;
    }

    if (count > 4) {
        Struct_140a2dba0_var1* var4 = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)4, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2dba0((unsigned*)var4) == 4)
            fourthFloat = var4->unk08;
    }

    typedef void* (*CallbackFn)(void*, unsigned, void*, void*, float, float, float, float);
    CallbackFn cb = (CallbackFn)this->stub;  // native callback stored on this  // src: GUESS (medium)
    void* res = cb(vm, stackID, 0, listForm, firstFloat, secondFloat, thirdFloat, fourthFloat);  // src: GUESS (medium)

    TempVar tmp(res, vm);  // src: GUESS (medium)
    BSScript_Variable_Assign(retVal, tmp.data);
    return true;
}

// sub_140a2ded0  name: BSScript::NativeFunction5<StaticFunctionTag,TESObjectREFR*,TESForm*,float,float,float,float>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable&, VirtualMachine&, VMStackID, Variable&, const StackFrame&); class from RTTI, vtbl_1419a0098)
// locals: src: GUESS (confidence: low) (named from their use)
// Unpacks (TESForm* (form type 0), float x4) from the stack frame, calls the global native at +0x50 as
// fn(vm, stackID, 0, form, f1, f2, f3, f4) and packs the returned TESObjectREFR* into the result variable
// (sub_140a29480). Always returns true.
bool NativeFunction5::MarshallAndDispatch(void* unusedArg /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned stackID /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2ded0);
    unsigned baseOffset = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (low)
    unsigned count = ((Struct_140a2dba0_frame*)frame)->unk38;  // src: GUESS (low)
    Opaque_140a2ded0_arg0* form = 0;  // src: GUESS (medium)

    if (count != 0) {
        unsigned* argVar = (unsigned*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, nullptr, baseOffset);  // src: GUESS (medium)
        form = 0;
        if (GetVarType_140a2ded0(argVar) == 1) {
            Opaque_140a2ded0_obj* obj = (Opaque_140a2ded0_obj*)*(char**)BSScript_Variable_AsObjectReference(argVar);  // src: GUESS (medium)
            if (obj) {
                SkyrimScript__HandlePolicy* policy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                void** vtbl = *(void***)policy;  // src: GUESS (low)
                Opaque_140a2ded0_typeInfo* typeInfo = (Opaque_140a2ded0_typeInfo*)((BSScript__Object*)obj)->GetHandle();  // src: GUESS (low)
                if (((bool (*)(void*, unsigned, void*))vtbl[1])(BSScript_Object_pHandlePolicy, 0, typeInfo)) {
                    Opaque_140a2ded0_obj2* obj2 = (Opaque_140a2ded0_obj2*)*(char**)BSScript_Variable_AsObjectReference(argVar);  // src: GUESS (medium)
                    if (obj2) {
                        void* handle = ((BSScript__Object*)obj2)->GetHandle();  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* policy2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                        if (policy2->IsHandleLoaded((uint64_t)handle)) {
                            SkyrimScript__HandlePolicy* policy3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low)
                            form = (Opaque_140a2ded0_arg0*)policy3->GetObjectForHandle(0, (uint64_t)handle);
                        }
                    }
                }
            }
        }
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    }

    float firstFloat;  // src: GUESS (low)
    float fourthFloat = 0.0f;  // src: GUESS (low)
    if (count > 1) {
        Struct_140a2dba0_var1* argVar = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)1, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2ded0((unsigned*)argVar) == 4)
            firstFloat = argVar->unk08;
        else
            firstFloat = 0.0f;
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat;  // src: GUESS (low)
    if (count > 2) {
        Struct_140a2dba0_var1* argVar = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)2, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2ded0((unsigned*)argVar) == 4)
            secondFloat = argVar->unk08;
        else
            secondFloat = 0.0f;
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat;  // src: GUESS (low)
    if (count > 3) {
        Struct_140a2dba0_var1* argVar = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)3, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2ded0((unsigned*)argVar) == 4)
            thirdFloat = argVar->unk08;
        else
            thirdFloat = 0.0f;
        count = ((Struct_140a2dba0_frame*)frame)->unk38;
    } else {
        thirdFloat = 0.0f;
    }

    if (count > 4) {
        Struct_140a2dba0_var1* argVar = (Struct_140a2dba0_var1*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, (void*)4, baseOffset);  // src: GUESS (medium)
        if (GetVarType_140a2ded0((unsigned*)argVar) == 4)
            fourthFloat = argVar->unk08;
    }

    typedef void* (*CallbackFn)(void*, unsigned, void*, void*, float, float, float, float);
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium)
    void* res = cb(vm, stackID, 0, form, firstFloat, secondFloat, thirdFloat, fourthFloat);  // src: GUESS (medium)

    TempVar_140a2ded0 tmp(res, vm);  // src: GUESS (medium)
    BSScript_Variable_Assign(retVal, tmp.data);
    return true;
}

// sub_140a55c50  name: BSScript::NativeFunction5<TESObjectREFR,void,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<TESObjectREFR,void,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55c50: calls sub_1414aa340(this); if (flag & 1) sub_1415a743c(this, 0x58); returns this.
NativeFunction5* NativeFunction5::DeletingDtor_TESObjectREFR_TESObjectREFRStringFloatFloatFloat(unsigned int freeMemory /* src: GUESS (low) */) {
    SKD_FN(140a55c50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55c90  name: BSScript::NativeFunction5<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction5<TESObjectREFR,bool,BSFixedString const & __ptr64,BSFixedString const & __ptr64,TESObjectREFR * __ptr64,BSFixedString const & __ptr64,BSFixedString const & __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55c90: scalar deleting dtor thunk; base dtor, then sized free (0x58) if flag bit 0 set.
NativeFunction5* NativeFunction5::DeletingDtor_TESObjectREFR_StringStringTESObjectREFRStringString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55c90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the 0x58-byte allocation
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55cd0  name: BSScript::NativeFunction5<TESObjectREFR,bool,TESObjectREFR *,float,float,float,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a55cd0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit 0 set); returns this.
NativeFunction5* NativeFunction5::DeletingDtor_TESObjectREFR_TESObjectREFRFloatFloatFloatBool_ToBool(unsigned int flags) {
    SKD_FN(140a55cd0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}
