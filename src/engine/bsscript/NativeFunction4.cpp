// NativeFunction4: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction4.h
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction4.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a0d270_ExtractFloat_var: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a0d270_ExtractFloat_var {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_140a0d270_ExtractFloat_var) == 0xC, "Struct_140a0d270_ExtractFloat_var layout");
}

namespace {
// Struct_140a126f0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a126f0_frame {
    unsigned char _pad_0[0x38];
    unsigned int argumentCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a126f0_frame) == 0x3C, "Struct_140a126f0_frame layout");
}

namespace {
// Struct_140a126f0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a126f0_v {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a126f0_v) == 0x10, "Struct_140a126f0_v layout");
}

// Opaque_140a126f0_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a126f0_arg1;

namespace {
// Struct_140a5b840_bool_var2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5b840_bool_var2 {
    unsigned char _pad_0[0x8];
    unsigned long long payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a5b840_bool_var2) == 0x10, "Struct_140a5b840_bool_var2 layout");
}

extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* BSScript_TypeTraits_Actor_ExtractFromVariable(void* base, void* vm);  // 140a0d920
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
extern "C" void* DAT_1433d3750;
namespace {
struct TempVar {  // src: GUESS (medium) (wraps a Bool variant, type tag 5)
    unsigned long long data[2];
    __forceinline TempVar(bool b) {
        unsigned long long t = 0;
        *(unsigned*)&t = 5;
        data[0] = t;
        data[1] = b ? 1 : 0;
    }
    __forceinline ~TempVar() {
        BSScript_Variable_Cleanup(this);
    }
};

// Variant type id; ids >= 0x10 are treated as array types.
__forceinline unsigned GetVarType(unsigned* var) {  // src: GUESS (medium) (returns variant type code)
    unsigned t = *var;
    if (t < 0x10)
        return t;
    bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);
    return isArr ? 0xB : 1;
}
}
struct Variant {
    uint64_t type;
    uint64_t value;
};
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" __int64 BSScript_TypeTraits_BGSMessage_ExtractFromVariable(int* variant);  // 140a1a660
extern "C" void* BSScript_Variable_AsStringReference(Variant* v);  // 141490600
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSScript_Variant_AtExit(void);  // 1417ad9c0
extern "C" unsigned long long DAT_143259160;
extern "C" unsigned long long DAT_143259168;
extern "C" int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

__forceinline unsigned int GetRawType(const Variant* v) {  // src: GUESS (medium) variant type tag helper
    unsigned int t = v->type;  // src: GUESS (medium) raw type tag
    if (t >= 0x10u) {
        bool isArr = (unsigned int)(t - 0xBu) <= 4u || (t & 1u) != 0;  // src: GUESS (low) array flag
        t = isArr ? 0xBu : 1u;
    }
    return t;
}

struct ScopedVariant {
    Variant v;
    __forceinline ScopedVariant(unsigned long long* src) {
        v.type = 0;
        *(unsigned int*)&v.type = 0;
        v.value = 0;
        BSScript_Variable_Assign((unsigned long long*)&v, src);
    }
    __forceinline ~ScopedVariant() {
        BSScript_Variable_Cleanup(&v);
    }
};

}
namespace {
struct Variant_140a2d540 {
    unsigned long long a;
    unsigned long long b;
    __forceinline Variant_140a2d540(void* val, void* vm);
    __forceinline ~Variant_140a2d540();
};
}
extern "C" Variant_140a2d540* sub_140a28f20(Variant_140a2d540* out, void* source, void* resolver);
namespace {
__forceinline Variant_140a2d540::Variant_140a2d540(void* val, void* vm) {
    sub_140a28f20(this, val, vm);
}

__forceinline Variant_140a2d540::~Variant_140a2d540() {
    BSScript_Variable_Cleanup(this);
}

__forceinline unsigned int GetVarType_140a2d540(const int* v) {
    unsigned int t = v[0];
    if (t >= 0x10u) {
        bool isObj = (unsigned int)(t - 0xB) <= 4u || (t & 1) != 0;
        t = 1;
        if (isObj)
            t = 0xB;
    }
    return t;
}

__forceinline float UnpackFloat(char** frame, unsigned int idx, unsigned int base) {
    Struct_140a0d270_ExtractFloat_var* v = (Struct_140a0d270_ExtractFloat_var*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)(uintptr_t)idx, base);
    if (GetVarType_140a2d540((const int*)v) == 4)
        return v->unk08;
    return 0.0f;
}
}
struct Variant_140a5b840;
extern "C" long long BSScript_TypeTraits_TESForm_GetFromStackFrame(char* a1, unsigned a2, unsigned a3, void* a4);  // 140a0dee0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(void* self, void* a3);  // 140a56b20
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_535d0(long long* result, TESObjectREFR* a2, void* lookup);  // 140a535d0
namespace {
inline unsigned norm_type(const unsigned* p) {
    unsigned t = *p;
    if (t >= 0x10)
        t = (t & 1) ? 0xb : 1;
    return t;
}
}
struct Variant_140a5ba40 {
    unsigned long long type;
    unsigned long long value;
};
// BSScript::Stack::GetStackFrameVariable
namespace {
struct ScopedVariant_140a5ba40 {
    Variant_140a5ba40 v;
    __forceinline ScopedVariant_140a5ba40(bool b) {
        v.type = 0;
        *(unsigned*)&v.type = 5;
        v.value = b ? 1 : 0;
    }
    __forceinline ~ScopedVariant_140a5ba40() {
        BSScript_Variable_Cleanup(&v);
    }
};

__forceinline unsigned GetVarType_140a5ba40(const unsigned* var) {
    unsigned t = var[0];
    if (t >= 0x10) {
        bool isObj = ((t - 11) <= 4) || ((t & 1) != 0);
        t = isObj ? 11u : 1u;
    }
    return t;
}

// Reads argument `idx` from the native call frame; returns 0.0f unless it is a float (type 4).
__forceinline float ExtractFloat(char** frame /* src: GUESS (medium) */,
                                 unsigned idx /* src: GUESS (medium) */,
                                 unsigned frameOffset /* src: GUESS (medium) */) {
    const unsigned* var = (const unsigned*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)(uintptr_t)idx, frameOffset);
    if (GetVarType_140a5ba40(var) == 4) {
        return ((Struct_140a0d270_ExtractFloat_var*)var)->unk08;
    }
    return 0.0f;
}
}
struct Variant_140a5bcd0;
namespace {
typedef unsigned char (*Cb)(long long, unsigned, long long, long long, int, bool, long long);
struct Guard {
    unsigned long long d[3];
    ~Guard() { BSScript_Variable_Cleanup(this); }
};
}

// sub_140a0d270  name: BSScript::NativeFunction4<Actor,bool,bool,BGSListForm *,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a0d270: scalar deleting thunk; base dtor, then sized free (0x58) if flag bit 0 set; returns this.
NativeFunction4* NativeFunction4::DeletingDtor_Actor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a0d270);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140a126f0  name: BSScript::NativeLatentFunction4<Actor,int,bool,BGSListForm*,bool,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable&, VirtualMachine&, VMStackID, Variable&, const StackFrame&); class from RTTI, vtbl_141998ee8)
// locals: src: GUESS (confidence: low) (named from their use)
// Unpacks (bool, BGSListForm* (form type 0x5b), bool, bool) from the stack frame, resolves the Actor self object
// (sub_140a0d920(base, vm)) and calls the native at +0x50 as fn(vm, stackID, self, a0, a1, a2, a3). The latent
// call's bool result is stored into the result variable as a Bool variant. Returns false when self is unresolved.
bool NativeFunction4::MarshallAndDispatch(void* base /* src: GUESS (medium) */, void* vm /* src: GUESS (high) */, unsigned stackID /* src: COMMONLIB (VMStackID) */, unsigned long long* retVal /* src: GUESS (high) */, char** frame /* src: GUESS (high) */) {
    SKD_FN(140a126f0);
    unsigned baseOffset = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*frame, (unsigned long long)frame);  // src: GUESS (medium) (first argument slot index)
    unsigned count = ((Struct_140a126f0_frame*)frame)->argumentCount;  // src: GUESS (medium) (argument count)

    bool isFirst;  // src: GUESS (medium) (latent arg 0, bool)
    if (count != 0) {
        Struct_140a126f0_v* v = (Struct_140a126f0_v*)BSScript_Stack_GetStackFrameVariable(*frame, frame, nullptr, baseOffset);  // src: GUESS (low)
        if (GetVarType((unsigned*)v) == 5)
            isFirst = v->payload != 0;
        else
            isFirst = false;
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    } else {
        isFirst = false;
    }

    Opaque_140a126f0_arg1* listForm = 0;  // src: GUESS (medium) (latent arg 1, BGSListForm*)
    if (count > 1) {
        unsigned* v = (unsigned*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)1, baseOffset);  // src: GUESS (low)
        listForm = 0;
        if (GetVarType(v) == 1) {
            BSScript__Object* obj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(v);  // src: GUESS (low) (object payload of the variant) [retyped obj -> BSScript__Object: GUESS (confidence: medium), read off the code]
            if (obj) {
                SkyrimScript__HandlePolicy* policy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (low) (type/handle policy object)
                void** vtbl = *(void***)policy;
                void* typeInfo = obj->GetHandle();  // src: GUESS (low)
                if (((bool (*)(void*, unsigned, void*))vtbl[1])(BSScript_Object_pHandlePolicy, 0x5B, typeInfo)) {
                    BSScript__Object* obj2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(v);  // src: GUESS (low)
                    if (obj2) {
                        void* handle = obj2->GetHandle();  // src: GUESS (low)
                        SkyrimScript__HandlePolicy* policy2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                        if (policy2->IsHandleLoaded((uint64_t)handle)) {
                            SkyrimScript__HandlePolicy* policy3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                            listForm = (Opaque_140a126f0_arg1*)policy3->GetObjectForHandle(0x5B, (uint64_t)handle);
                        }
                    }
                }
            }
        }
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    }

    bool isSecond;  // src: GUESS (medium) (latent arg 2, bool)
    if (count > 2) {
        Struct_140a126f0_v* v = (Struct_140a126f0_v*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)2, baseOffset);  // src: GUESS (low)
        if (GetVarType((unsigned*)v) == 5)
            isSecond = v->payload != 0;
        else
            isSecond = false;
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    } else {
        isSecond = false;
    }

    bool isThird;  // src: GUESS (medium) (latent arg 3, bool)
    if (count > 3) {
        Struct_140a126f0_v* v = (Struct_140a126f0_v*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)3, baseOffset);  // src: GUESS (low)
        if (GetVarType((unsigned*)v) == 5)
            isThird = v->payload != 0;
        else
            isThird = false;
    } else {
        isThird = false;
    }

    typedef bool (*CallbackFn)(void*, unsigned, void*, bool, void*, bool, bool);
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (high) (native function pointer at +0x50)
    void* obj = BSScript_TypeTraits_Actor_ExtractFromVariable(base, vm);  // src: GUESS (medium) (resolved Actor this)
    if (!obj)
        return false;
    bool res = cb(vm, stackID, obj, isFirst, listForm, isSecond, isThird);  // src: GUESS (medium) (native's bool result)
    {
        TempVar tmp(res);
        BSScript_Variable_Assign(retVal, tmp.data);
    }
    return true;
}

// sub_140a1a540  name: BSScript::NativeFunction6<BGSMessage,void,BSFixedString const & __ptr64,float,float,int,BSFixedString const & __ptr64,int>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction6<BGSMessage,void,BSFixedString const & __ptr64,float,float,int,BSFixedString const & __ptr64,int>::`scalar deleting destructor', tufill sim 0.74)
NativeFunction4* NativeFunction4::Destruct_140a1a540(unsigned int flags) {
    SKD_FN(140a1a540);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 requests freeing the object itself (size 0x58)
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a1a8a0  name: BSScript::NativeFunction4<BGSMessage,void,BSFixedString const &,float,float,int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a1a8a0: BSScript native callback unpacker and invoker (4 arguments: BSFixedString, float, float, int)
unsigned int NativeFunction4::Invoke(int* selfHandle /* src: GUESS (medium) handle passed to sub_140a1a660 */, void* boundObj /* src: GUESS (medium) first argument of the callback */, unsigned int callId /* src: GUESS (low) forwarded to the callback */, unsigned long long* outResult /* src: GUESS (medium) destination of the copied result */, char** frame /* src: GUESS (medium) stack frame; *frame is the self object */) {
    SKD_FN(140a1a8a0);
    unsigned int page = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*frame, (unsigned long long)frame);  // src: GUESS (medium) frame variable page index
    unsigned int count = ((Struct_140a126f0_frame*)frame)->argumentCount;  // src: GUESS (medium) number of frame arguments
    void* text;  // src: GUESS (medium) first callback argument
    if (count > 0) {
        Variant* textSlot = (Variant*)BSScript_Stack_GetStackFrameVariable(*frame, frame, nullptr, page);  // src: GUESS (medium) argument 0 variant
        text = BSScript_Variable_AsStringReference(textSlot);
    } else {
        text = InputEvent_QUserEvent_7eed0();
    }

    count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    float firstFloat;  // src: GUESS (medium) second callback argument (float)
    float secondFloat;  // src: GUESS (medium) third callback argument (float)
    if (count > 1) {
        Variant* firstSlot = (Variant*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)1, page);  // src: GUESS (medium) argument 1 variant
        unsigned int firstType = GetRawType(firstSlot);  // src: GUESS (medium) argument 1 raw type
        secondFloat = 0.0f;
        if (firstType == 4) {
            firstFloat = *(float*)&firstSlot->value;
        } else {
            firstFloat = 0.0f;
        }
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    } else {
        secondFloat = 0.0f;
        firstFloat = 0.0f;
    }

    if (count > 2) {
        Variant* secondSlot = (Variant*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)2, page);  // src: GUESS (medium) argument 2 variant
        if (GetRawType(secondSlot) == 4) {
            secondFloat = *(float*)&secondSlot->value;
        }
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    }

    int wholeNumber;  // src: GUESS (medium) fourth callback argument (int)
    if (count > 3) {
        Variant* numberSlot = (Variant*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)3, page);  // src: GUESS (medium) argument 3 variant
        if (GetRawType(numberSlot) == 3) {
            wholeNumber = *(int*)&numberSlot->value;
        } else {
            wholeNumber = 0;
        }
    } else {
        wholeNumber = 0;
    }

    typedef void(__fastcall * CallbackFn)(void*, unsigned int, __int64, void*, float, float, int);
    CallbackFn cb = (CallbackFn)this->stub;  // src: GUESS (medium) callback pointer at +0x50
    unsigned char ok = 1;  // src: GUESS (medium) success flag returned to the caller
    __int64 selfObj = BSScript_TypeTraits_BGSMessage_ExtractFromVariable(selfHandle);  // src: GUESS (medium) resolved self object
    if (selfObj) {
        cb(boundObj, callId, selfObj, text, firstFloat, secondFloat, wholeNumber);
    } else {
        ok = 0;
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
        ScopedVariant tmp(&BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);  // src: GUESS (medium) temporary copy of the global result
        BSScript_Variable_Assign(outResult, (unsigned long long*)&tmp.v);
    }

    return (unsigned int)(unsigned char)(ok);
}

// sub_140a2aa30  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,Actor * __ptr64,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction4<BSScript::StaticFunctionTag,Actor * __ptr64,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a2aa30: scalar deleting dtor (base dtor, then conditional free of 0x58-byte object)
NativeFunction4* NativeFunction4::DeletingDtor_Global_FloatFloatFloatFloat_ToActor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140a2aa30);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of the flags requests freeing the 0x58-byte object
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2aa70  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,void,bool,bool,float,float>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 288 of 288 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140a2aa70: scalar deleting destructor; calls base dtor, frees 0x58-byte object if flag bit 0 set, returns this.
NativeFunction4* NativeFunction4::DeletingDtor_Global_BoolBoolFloatFloat(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140a2aa70);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2aab0  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,bool,TESObjectREFR *,BSFixedString const &,TESObjectREFR *,BSFixedString const &>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
// sub_140a2aab0: scalar deleting destructor (dtor, then sized delete if flag bit0 set), returns this
NativeFunction4* NativeFunction4::DeletingDtor_Global_TESObjectREFRStringTESObjectREFRString_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a2aab0);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit0 requests freeing the object itself (sized delete, 0x58 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a2d540  name: BSScript::NativeFunction4<BSScript::StaticFunctionTag,Actor *,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a2d540: Papyrus native function binder thunk (ret(float, float, float, float))
bool NativeFunction4::InvokeFloat4(void* unusedArg /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned int stackID /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2d540);
    (void)unusedArg;
    unsigned int base = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*frame, (unsigned long long)frame);  // src: GUESS (low)
    unsigned int count = ((Struct_140a126f0_frame*)frame)->argumentCount;  // src: GUESS (low)

    float firstFloat;  // src: GUESS (low)
    if (count != 0) {
        firstFloat = UnpackFloat(frame, 0, base);
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat;  // src: GUESS (low)
    if (count > 1) {
        secondFloat = UnpackFloat(frame, 1, base);
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat;  // src: GUESS (low)
    if (count > 2) {
        thirdFloat = UnpackFloat(frame, 2, base);
        count = ((Struct_140a126f0_frame*)frame)->argumentCount;
    } else {
        thirdFloat = 0.0f;
    }

    float fourthFloat;  // src: GUESS (low)
    if (count > 3) {
        fourthFloat = UnpackFloat(frame, 3, base);
    } else {
        fourthFloat = 0.0f;
    }

    typedef void*(__fastcall * CallbackFn)(void*, unsigned int, void*, float, float, float, float);
    CallbackFn callback = (CallbackFn)this->stub;  // src: GUESS (medium)
    void* callbackResult = callback(vm, stackID, nullptr, firstFloat, secondFloat, thirdFloat, fourthFloat);  // src: GUESS (medium)

    Variant_140a2d540 tmp(callbackResult, vm);  // src: GUESS (low)
    BSScript_Variable_Assign(result, &tmp.a);
    return true;
}

// sub_140a55b90  name: BSScript::NativeFunction4<TESObjectREFR,TESObjectREFR *,TESForm *,unsigned int,bool,bool>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunction; 295 of 295 other sourced functions in this slot have the name)
NativeFunction4* NativeFunction4::DeletingDtor_TESObjectREFR_TESFormUIntBoolBool_ToTESObjectREFR(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55b90);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x58);
    return this;
}

// sub_140a55bd0  name: BSScript::NativeFunction4<TESObjectREFR,bool,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction4<TESObjectREFR,bool,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55bd0: scalar deleting destructor (base dtor, then sized free of 0x58 bytes if flag bit0 set); returns this.
NativeFunction4* NativeFunction4::DeletingDtor_TESObjectREFR_FloatFloatFloatFloat_ToBool(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140a55bd0);
    // base destructor runs first, then the object is freed only when bit0 requests it
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55c10  name: BSScript::NativeFunction4<TESObjectREFR,bool,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction4<TESObjectREFR,bool,TESForm * __ptr64,unsigned int,bool,TESObjectREFR * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55c10: calls sub_1414aa340(self); if (flags & 1) sub_1415a743c(self, 0x58); returns self.
NativeFunction4* NativeFunction4::DeletingDtor_TESObjectREFR_TESFormUIntBoolTESObjectREFR_ToBool(unsigned int flags) {
    SKD_FN(140a55c10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5b840  name: BSScript::NativeFunction4<TESObjectREFR,TESObjectREFR *,TESForm *,unsigned int,bool,bool>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// sub_140a5b840: BSScript native thunk.  Reads an optional Int (arg 1, clamped >= 0) and two
// optional Bool args (2, 3) from the call-argument record a6, resolves baseVar (sub_140a56b20(baseVar, vm));
// when it resolves, invokes the handler at a1+0x50 with (vm, stackId, resolved, sub_140a0dee0 result, int,
// bool, bool), wraps the result in a Variant (sub_140a535d0), moves it to a5 and destroys it.
char NativeFunction4::MarshallAndDispatch_TESObjectREFR(void* baseVar /* src: GUESS (medium) */, void* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, char* args__p /* src: GUESS (high) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a5b840);
    unsigned long long variant_buf[3];  // src: GUESS (medium) scratch Variant_140a5b840
    unsigned frame_index = BSScript_Stack_GetPageForFrame((BSScript__Stack*)args->parent, (unsigned long long)args);  // src: GUESS (low) index passed to the arg reader
    long long frame_value = BSScript_TypeTraits_TESForm_GetFromStackFrame((char*)args, 0, frame_index, vm);  // src: GUESS (low) default-value result
    unsigned arg_count = args->size;  // src: GUESS (medium) number of call args
    int int_arg = 0;  // src: GUESS (medium) clamped Int arg 1
    if (arg_count > 1) {
        unsigned* int_var = (unsigned*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)1, frame_index);  // src: GUESS (medium)
        if (norm_type(int_var) == 3) {
            if ((int)int_var[2] >= 0)
                int_arg = int_var[2];
        }
        arg_count = args->size;
    }
    bool flag_arg2 = false;  // src: GUESS (medium) Bool arg 2
    if (arg_count > 2) {
        Struct_140a5b840_bool_var2* bool_var2 = (Struct_140a5b840_bool_var2*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)2, frame_index);  // src: GUESS (medium)
        flag_arg2 = norm_type((unsigned*)bool_var2) == 5 && bool_var2->payload != 0;
        arg_count = args->size;
    }
    bool flag_arg3 = false;  // src: GUESS (medium) Bool arg 3
    if (arg_count > 3) {
        Struct_140a5b840_bool_var2* bool_var3 = (Struct_140a5b840_bool_var2*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)3, frame_index);  // src: GUESS (medium)
        flag_arg3 = norm_type((unsigned*)bool_var3) == 5 && bool_var3->payload != 0;
    }
    long long (*handler)(void*, unsigned, long long, long long, int, bool, bool) =  // src: GUESS (medium) handler at +0x50
        *(long long (**)(void*, unsigned, long long, long long, int, bool, bool))(&this->stub);
    long long resolved = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(baseVar, vm);  // src: GUESS (medium) resolved target
    if (resolved) {
        TESObjectREFR* handler_result = (TESObjectREFR*)handler(vm, stackId, resolved, frame_value, int_arg, flag_arg2, flag_arg3);  // src: GUESS (low)
        BSScript_TypeTraits_TESObjectREFR_CreateVarFromValue_535d0((long long*)variant_buf, handler_result, vm);
        BSScript_Variable_Assign(result, variant_buf);
        BSScript_Variable_Cleanup(variant_buf);
        return 1;
    }
    return 0;
}

// sub_140a5ba40  name: BSScript::NativeFunction4<TESObjectREFR,bool,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction4@VTESObjectREFR@@_NMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction4@VTESObjectREFR@@_NMMMM@BSScript +1 more)
// sub_140a5ba40: BSScript native function wrapper (4 floats -> bool)
bool NativeFunction4::MarshallAndDispatch_140a5ba40(unsigned* arSelf /* name src: FO4_PDB */, long long arVM /* name src: FO4_PDB */, unsigned auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, char** arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a5ba40);
    unsigned frameOffset = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*arStackFrame, (unsigned long long)arStackFrame);  // src: GUESS (medium)
    unsigned count = ((Struct_140a126f0_frame*)arStackFrame)->argumentCount;  // src: GUESS (medium)

    float x = 0.0f;  // src: GUESS (low)
    float y = 0.0f;  // src: GUESS (low)
    float z = 0.0f;  // src: GUESS (low)
    float w = 0.0f;  // src: GUESS (low)

    if (count != 0) {
        x = ExtractFloat(arStackFrame, 0, frameOffset);
        count = ((Struct_140a126f0_frame*)arStackFrame)->argumentCount;
    }
    if (count > 1) {
        y = ExtractFloat(arStackFrame, 1, frameOffset);
        count = ((Struct_140a126f0_frame*)arStackFrame)->argumentCount;
    }
    if (count > 2) {
        z = ExtractFloat(arStackFrame, 2, frameOffset);
        count = ((Struct_140a126f0_frame*)arStackFrame)->argumentCount;
    }
    if (count > 3) {
        w = ExtractFloat(arStackFrame, 3, frameOffset);
    }

    typedef bool(__fastcall * CallbackFn)(long long, unsigned, long long, float, float, float, float);
    // Callback pointer is stored at (long long)this+0x50.
    CallbackFn callback = *(CallbackFn*)&this->stub;  // src: GUESS (low)

    long long boundObj = ((long long (*)(unsigned* self))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(arSelf);  // src: GUESS (medium)
    if (!boundObj) {
        return false;
    }

    bool callbackResult = callback(arVM, auiStackID, boundObj, x, y, z, w);  // src: GUESS (medium)
    ScopedVariant_140a5ba40 tmp(callbackResult);
    BSScript_Variable_Assign(arRetVal, (unsigned long long*)&tmp.v);
    return true;
}

// sub_140a5bcd0  name: BSScript::NativeFunction4<TESObjectREFR,bool,TESForm *,unsigned int,bool,TESObjectREFR *>::MarshallAndDispatch  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 123 of 123 other functions with a known name in this slot have it)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a5bcd0: selects 7 params from a6's child nodes, calls a1->fn(0x50), copies a 3-qword Variant result into a5.
char NativeFunction4::DispatchNativeCall(int* primary /* src: GUESS (low) */, long long vmCtx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, long long outResult /* src: GUESS (medium) */, unsigned long long* args__p /* src: GUESS (medium) */) {
    BSScript__StackFrame* args = (BSScript__StackFrame*)args__p;
    SKD_FN(140a5bcd0);
    // table lookup keyed by args' first node
    unsigned tableIdx = BSScript_Stack_GetPageForFrame((BSScript__Stack*)args->parent, (unsigned long long)(args));  // src: GUESS (medium)
    long long argBase = ((long long (*)(unsigned long long* self, int zero, unsigned idx, long long a3))BSScript_TypeTraits_TESForm_GetFromStackFrame)((unsigned long long*)args, 0, tableIdx, vmCtx);  // src: GUESS (medium)
    unsigned argCount = args->size;  // src: GUESS (medium)
    s64 resultFlag;  // src: GUESS (low)
    int argInt;  // src: GUESS (low)
    if (argCount <= 1) {
        resultFlag = 0;
        argInt = 0;
    } else {
        // BSScript::Stack::GetStackFrameVariable
        int* wholeNumber = (int*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)1, tableIdx);  // src: GUESS (medium)
        int argType = wholeNumber[0];  // src: GUESS (medium)
        if ((unsigned)argType >= 0x10) {
            bool clamped = (unsigned)(argType - 0xB) <= 4 || (argType & 1) != 0;  // src: GUESS (low)
            argType = 1;
            if (clamped) argType = 0xB;
        }
        resultFlag = 0;
        if (argType == 3) {
            argInt = 0;
            if (wholeNumber[2] >= 0) argInt = wholeNumber[2];
            argCount = args->size;
        } else {
            argInt = 0;
            argCount = args->size;
        }
    }
    bool arg2Valid;  // src: GUESS (low)
    if (argCount <= 2) {
        arg2Valid = 0;
    } else {
        Struct_140a126f0_v* isSecond = (Struct_140a126f0_v*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)2, tableIdx);  // src: GUESS (medium)
        int arg2Type = ((int*)isSecond)[0];  // src: GUESS (medium)
        if ((unsigned)arg2Type >= 0x10) {
            bool clamped = (unsigned)(arg2Type - 0xB) <= 4 || (arg2Type & 1) != 0;  // src: GUESS (low)
            arg2Type = 1;
            if (clamped) arg2Type = 0xB;
        }
        arg2Valid = arg2Type == 5 && isSecond->payload != 0;
        argCount = args->size;
    }
    long long arg3Obj;  // src: GUESS (low)
    if (argCount <= 3) {
        arg3Obj = 0;
    } else {
        int* refObject = (int*)BSScript_Stack_GetStackFrameVariable((char*)args->parent, args, (void*)3, tableIdx);  // src: GUESS (medium)
        arg3Obj = ((long long (*)(unsigned* self, long long ctx))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)refObject, vmCtx);
    }
    // callback pointer sits at +0x50 of this, beyond the fields NativeFunction4 names
    Cb callback = (Cb)this->stub;  // src: GUESS (medium)
    long long found = ((long long (*)(unsigned* self, long long ctx))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)((unsigned*)primary, vmCtx);  // src: GUESS (medium)
    if (found) {
        {
            Guard guard;  // src: GUESS (low)
            unsigned char cbResult = callback(vmCtx, flags, found, argBase, argInt, arg2Valid, arg3Obj);  // src: GUESS (medium)
            guard.d[0] = 5;
            resultFlag = cbResult != 0;
            guard.d[1] = resultFlag;
            BSScript_Variable_Assign((unsigned long long*)outResult, guard.d);  // src: GUESS (low)
        }
        found = 1;
    }
    return found;
}
