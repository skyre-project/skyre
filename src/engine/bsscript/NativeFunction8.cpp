// NativeFunction8: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction8.h
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction8.h"
#include <stdint.h>
#include <new>
#include "types/SkyrimScript__HandlePolicy.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a5ca40_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5ca40_frame {
    unsigned char _pad_0[0x38];
    unsigned int argumentCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5ca40_frame) == 0x3C, "Struct_140a5ca40_frame layout");
}

namespace {
// Struct_140a5ca40_var2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5ca40_var2 {
    unsigned char _pad_0[0x8];
    float floatPayload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5ca40_var2) == 0xC, "Struct_140a5ca40_var2 layout");
}

namespace {
// Struct_140a5ca40_var6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5ca40_var6 {
    unsigned int typeTag;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long boolPayload;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5ca40_var6) == 0x10, "Struct_140a5ca40_var6 layout");
}

// Opaque_140a5c5e0_defVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5c5e0_defVar;

// Opaque_140a5ca40_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5ca40_arg0;
extern "C" void BSScript_NF_util_NativeFunctionBase_dtor(BSScript__NF_util__NativeFunctionBase* self);  // 1414aa340
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Variant {
    unsigned long long f0;
    unsigned long long f8;

    __forceinline Variant() : f0(0), f8(0) {
        *(unsigned int*)&f0 = 0;
    }
    __forceinline ~Variant() {
        this->destroy();
    }
    __forceinline void destroy();
};
}
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* self);  // 140a56b20
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" unsigned BSScript_Stack_GetPageForFrame(BSScript__Stack* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, void* b, unsigned idx);  // 14149e860
__forceinline void Variant::destroy() {
    BSScript_Variable_Cleanup(this);
}
namespace {
struct RawVar {
    unsigned int type;
    unsigned int pad;
    float f;

    __forceinline unsigned int GetType() const {
        unsigned int c = type;
        if (c >= 0x10) {
            bool isObj = false;
            if ((c - 0xB) <= 4 || (c & 1) != 0) {
                isObj = true;
            }
            return isObj ? 0xBu : 1u;
        }
        return c;
    }
};

struct StackFrame {
    char* vtable;
    char pad[0x30];
    unsigned int numArgs;

    __forceinline float GetFloat(unsigned int idx, unsigned int offset) {
        RawVar* v = (RawVar*)BSScript_Stack_GetStackFrameVariable(vtable, this, (void*)(uintptr_t)idx, offset);
        if (v->GetType() == 4) {
            return v->f;
        }
        return 0.0f;
    }
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSScript_Object_GetHandle(char* self);  // 14148e250
extern "C" void* BSScript_Variable_AsStringReference(void* v);  // 141490600
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void* DAT_1433d3750;
namespace {
struct TempVar {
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

// Papyrus variable type tag; types >= 0x10 are arrays (odd) or array-of-base types.
__forceinline unsigned GetVarType(unsigned* var) {
    unsigned t = *var;
    if (t < 0x10)
        return t;
    bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);
    return isArr ? 0xB : 1;
}
}

// sub_140a55d10  name: BSScript::NativeFunction8<TESObjectREFR,void,float,float,float,float,float,float,float,float>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction8<TESObjectREFR,void,float,float,float,float,float,float,float,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55d10: call init on self; if (flags & 1) call dtor-helper(self, 0x58); return self.
NativeFunction8* NativeFunction8::DeletingDtor_TESObjectREFR_FloatFloatFloatFloatFloatFloatFloatFloat(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140a55d10);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a55d50  name: BSScript::NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet * __ptr64,BSFixedString const & __ptr64,float,float,float,float,bool,bool>::`scalar deleting destructor'  // src: FO4_PDB (BSScript::NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet * __ptr64,BSFixedString const & __ptr64,float,float,float,float,bool,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_140a55d50: scalar deleting dtor (base dtor, conditional sized free of 0x58 bytes, returns this)
NativeFunction8* NativeFunction8::DeletingDtor_TESObjectREFR_BGSImpactDataSetStringFloatFloatFloatFloatBoolBool_ToBool(unsigned int flags) {
    SKD_FN(140a55d50);
    BSScript_NF_util_NativeFunctionBase_dtor((BSScript__NF_util__NativeFunctionBase*)this);
    // bit 0 of flags requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140a5c5e0  name: BSScript::NativeFunction8<TESObjectREFR,void,float,float,float,float,float,float,float,float>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction8@VTESObjectREFR@@XMMMMMMMM@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction8@VTESObjectREFR@@XMMMMMMMM@BSScript)
// locals: src: GUESS (confidence: low) (named from their use)
// Papyrus native function binder thunk unpacking 8 float arguments and invoking callback at +0x50
unsigned int NativeFunction8::MarshallAndDispatch(unsigned int* arSelf /* name src: FO4_PDB */, uintptr_t arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, void* frame__p) {
    SKD_FN(140a5c5e0);
    StackFrame* frame /* src: GUESS (high) */ = (StackFrame*)frame__p;
    unsigned int offset = BSScript_Stack_GetPageForFrame((BSScript__Stack*)frame->vtable, (unsigned long long)frame);
    unsigned int count = frame->numArgs;

    float firstFloat;
    if (count != 0) {
        firstFloat = frame->GetFloat(0, offset);
        count = frame->numArgs;
    } else {
        firstFloat = 0.0f;
    }

    float secondFloat;
    if (count > 1) {
        secondFloat = frame->GetFloat(1, offset);
        count = frame->numArgs;
    } else {
        secondFloat = 0.0f;
    }

    float thirdFloat;
    if (count > 2) {
        thirdFloat = frame->GetFloat(2, offset);
        count = frame->numArgs;
    } else {
        thirdFloat = 0.0f;
    }

    float fourthFloat;
    if (count > 3) {
        fourthFloat = frame->GetFloat(3, offset);
        count = frame->numArgs;
    } else {
        fourthFloat = 0.0f;
    }

    float fifthFloat;
    if (count > 4) {
        fifthFloat = frame->GetFloat(4, offset);
        count = frame->numArgs;
    } else {
        fifthFloat = 0.0f;
    }

    float sixthFloat;
    if (count > 5) {
        sixthFloat = frame->GetFloat(5, offset);
        count = frame->numArgs;
    } else {
        sixthFloat = 0.0f;
    }

    float seventhFloat;
    if (count > 6) {
        seventhFloat = frame->GetFloat(6, offset);
        count = frame->numArgs;
    } else {
        seventhFloat = 0.0f;
    }

    float eighthFloat = 0.0f;
    if (count > 7) {
        eighthFloat = frame->GetFloat(7, offset);
    }

    typedef void(__fastcall * CallbackFn)(
        uintptr_t, unsigned int, long long,
        float, float, float, float, float, float, float, float);

    CallbackFn fn = *(CallbackFn*)&this->stub;
    bool res = true;
    long long base = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(arSelf);
    if (base != 0) {
        fn(arVM, auiStackID, base, firstFloat, secondFloat, thirdFloat, fourthFloat, fifthFloat, sixthFloat, seventhFloat, eighthFloat);
    } else {
        res = false;
    }

    Opaque_140a5c5e0_defVar* defVar = (Opaque_140a5c5e0_defVar*)BSScript_GetNoneVariable();
    {
        Variant tmp;
        BSScript_Variable_Assign(&tmp.f0, (unsigned long long*)defVar);
        BSScript_Variable_Assign(arRetVal, &tmp.f0);
    }
    return (unsigned int)(bool)(res);
}

// sub_140a5ca40  name: BSScript::NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet*,const BSFixedString&,float,float,float,float,bool,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable&, VirtualMachine&, VMStackID, Variable&, const StackFrame&); class from RTTI, vtbl_1419ae500)
// locals: src: GUESS (confidence: low) (named from their use)
// Unpacks (BGSImpactDataSet* (form type 0x65), BSFixedString (empty string when absent), float x4, bool, bool)
// from the stack frame, resolves the TESObjectREFR self object (sub_140a56b20(base, vm)) and calls the native at
// +0x50 as fn(vm, stackID, self, set, &str, f2, f3, f4, f5, b6, b7); the bool result goes into the result
// variable. Returns false when self is unresolved (the Papyrus PlayImpactEffect shape).
bool NativeFunction8::MarshallAndDispatch(void* base, void* vm, unsigned stackID, unsigned long long* retVal, char** frame) {
    SKD_FN(140a5ca40);
    unsigned baseOffset = BSScript_Stack_GetPageForFrame((BSScript__Stack*)*frame, (unsigned long long)frame);
    unsigned count = ((Struct_140a5ca40_frame*)frame)->argumentCount;

    // impactSet: BGSImpactDataSet* (form type 0x65), resolved only when the variable is an object of that type
    Opaque_140a5ca40_arg0* impactSet = 0;
    if (count != 0) {
        unsigned* var0 = (unsigned*)BSScript_Stack_GetStackFrameVariable(*frame, frame, nullptr, baseOffset);  // src: GUESS (medium)
        impactSet = 0;
        if (GetVarType(var0) == 1) {
            char* obj = *(char**)BSScript_Variable_AsObjectReference(var0);  // src: GUESS (medium)
            if (obj) {
                SkyrimScript__HandlePolicy* policy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                void** vtbl = *(void***)policy;  // src: GUESS (medium)
                void* typeInfo = BSScript_Object_GetHandle(obj);  // src: GUESS (medium)
                if (((bool (*)(void*, unsigned int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x65, typeInfo)) {
                    BSScript__Object* obj2 = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(var0);  // src: GUESS (medium)
                    if (obj2) {
                        void* handle = obj2->GetHandle();  // src: GUESS (medium)
                        SkyrimScript__HandlePolicy* policy2 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                        if (policy2->IsHandleLoaded((uint64_t)handle)) {
                            SkyrimScript__HandlePolicy* policy3 = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                            impactSet = (Opaque_140a5ca40_arg0*)policy3->GetObjectForHandle(0x65, (uint64_t)handle);
                        }
                    }
                }
            }
        }
        count = ((Struct_140a5ca40_frame*)frame)->argumentCount;
    }

    // text: BSFixedString; empty string when the argument is absent
    void* text;
    if (count > 1)
        text = BSScript_Variable_AsStringReference((void*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)1, baseOffset));
    else
        text = InputEvent_QUserEvent_7eed0();
    count = ((Struct_140a5ca40_frame*)frame)->argumentCount;

    float firstFloat = 0.0f;
    float fourthFloat = 0.0f;
    if (count > 2) {
        Struct_140a5ca40_var2* var2 = (Struct_140a5ca40_var2*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)2, baseOffset);  // src: GUESS (medium)
        if (GetVarType((unsigned*)var2) == 4)
            firstFloat = var2->floatPayload;
        count = ((Struct_140a5ca40_frame*)frame)->argumentCount;
    }

    float secondFloat = 0.0f;
    if (count > 3) {
        Struct_140a5ca40_var2* var3 = (Struct_140a5ca40_var2*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)3, baseOffset);  // src: GUESS (medium)
        if (GetVarType((unsigned*)var3) == 4)
            secondFloat = var3->floatPayload;
        count = ((Struct_140a5ca40_frame*)frame)->argumentCount;
    }

    float thirdFloat = 0.0f;
    if (count > 4) {
        Struct_140a5ca40_var2* var4 = (Struct_140a5ca40_var2*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)4, baseOffset);  // src: GUESS (medium)
        if (GetVarType((unsigned*)var4) == 4)
            thirdFloat = var4->floatPayload;
        count = ((Struct_140a5ca40_frame*)frame)->argumentCount;
    }

    if (count > 5) {
        Struct_140a5ca40_var2* var5 = (Struct_140a5ca40_var2*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)5, baseOffset);  // src: GUESS (medium)
        if (GetVarType((unsigned*)var5) == 4)
            fourthFloat = var5->floatPayload;
        count = ((Struct_140a5ca40_frame*)frame)->argumentCount;
    }

    bool isFirst = false;
    if (count > 6) {
        Struct_140a5ca40_var6* var6 = (Struct_140a5ca40_var6*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)6, baseOffset);  // src: GUESS (medium)
        if (GetVarType(&var6->typeTag) == 5)
            isFirst = var6->boolPayload != 0;
        count = ((Struct_140a5ca40_frame*)frame)->argumentCount;
    }

    bool isSecond = false;
    if (count > 7) {
        Struct_140a5ca40_var6* var7 = (Struct_140a5ca40_var6*)BSScript_Stack_GetStackFrameVariable(*frame, frame, (void*)7, baseOffset);  // src: GUESS (medium)
        if (GetVarType(&var7->typeTag) == 5)
            isSecond = var7->boolPayload != 0;
    }

    // Native callback stored at +0x50 of the bound function object
    typedef bool (*CallbackFn)(void*, unsigned, void*, void*, void*, float, float, float, float, bool, bool);
    CallbackFn cb = (CallbackFn)this->stub;
    void* obj = ((void* (*)(void* base, void* vm))BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable)(base, vm);  // src: GUESS (medium)
    if (!obj)
        return false;
    bool res = cb(vm, stackID, obj, impactSet, text, firstFloat, secondFloat, thirdFloat, fourthFloat, isFirst, isSecond);  // src: GUESS (medium)
    {
        TempVar tmp(res);
        BSScript_Variable_Assign(retVal, tmp.data);
    }
    return true;
}
