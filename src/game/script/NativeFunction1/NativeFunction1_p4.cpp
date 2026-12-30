// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction1.cpp.
#include "types/BSScript__Stack.h"
#include "types/NativeFunction1.h"
#include <stdint.h>
#include "types/TESForm.h"

namespace {
// Struct_140a0f570_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0f570_frame {
    unsigned char _pad_0[0x38];
    unsigned int size;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a0f570_frame) == 0x3C, "Struct_140a0f570_frame layout");
}

// Opaque_140a0f570_objPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0f570_objPtr;
struct Struct_14149c7d0;
namespace {
struct Variant {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
struct BSScript__Stack;
extern "C" unsigned BSScript_Stack_GetPageForFrame(Struct_14149c7d0* self, unsigned long long addr);  // 14149e7f0
extern "C" long long BSScript_TypeTraits_Actor_ExtractFromVariable(unsigned* var, char* vm);  // 140a0d920
extern "C" unsigned long long* FormToScriptObjectVariable(unsigned long long* dst, void* obj, char* vm);  // 140a0a020
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind(const Variant* v) {
    unsigned t = *(const unsigned*)&v->type;
    if (t >= 0x10) {
        bool isArr = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
// UnpackValue<UInt32>: an Int variable clamped at 0, anything else 0.
__forceinline unsigned VarUInt(const Variant* v) {
    unsigned r = 0;
    if (VarKind(v) == 3) {
        int x = *(const int*)&v->val;
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool(const Variant* v) {
    if (VarKind(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat(const Variant* v) {
    if (VarKind(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar {
    Variant v;
    __forceinline ~TempVar() { BSScript_Variable_Cleanup(&v); }
};
}
namespace {
struct Variant_140a2b830;
}
extern "C" long long BSScript_Variable_FromString(unsigned int* self, void* const* src);  // 1414906d0
namespace {
struct Variant_140a2b830 {
    unsigned long long type;
    unsigned long long val;
    __forceinline Variant_140a2b830(void* const* str) : type(2), val(0) {
        BSScript_Variable_FromString((unsigned int*)this, str);
    }
    __forceinline ~Variant_140a2b830() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
};
}
extern "C" unsigned long long* BSScript_TypeTraits_TESForm_CreateVarFromValue_291d0(unsigned long long* dst, TESForm* v, void* obj);  // 140a291d0
namespace {
struct Var {
    unsigned long long d[4];
    ~Var() { BSScript_Variable_Cleanup((Variant*)d); }
};
inline int vtype(int v) {
    if ((unsigned)v >= 0x10) {
        bool o = (unsigned)(v - 0xB) <= 4 || (v & 1) != 0;
        v = 1;
        if (o) v = 0xB;
    }
    return v;
}
}
extern "C" long long BSScript_TypeTraits_BGSListForm_ExtractFromVariable(void* a1, void* a2);  // 140a2ffd0
extern "C" void BSScript_TypeTraits_TESForm_CreateVarFromValue_2fba0(unsigned long long* dst, long long v, void* vm);  // 140a2fba0
namespace {
struct Var_140a30420 {
    unsigned long long d[4];
    ~Var_140a30420() { BSScript_Variable_Cleanup((Variant*)d); }  // releases the boxed Variant on scope exit
};
inline int vtype_140a30420(int v) {
    if ((unsigned)v >= 0x10) {
        bool o = (unsigned)(v - 0xB) <= 4 || (v & 1) != 0;
        v = 1;
        if (o) v = 0xB;
    }
    return v;
}
}
extern "C" long long BSScript_TypeTraits_TESQuest_ExtractFromVariable(unsigned* var, char* vm);  // 140a61710
extern "C" unsigned long long* sub_140a611a0(unsigned long long* dst, void* obj, char* vm);
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers_140a61b10 (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind_140a61b10(const Variant* v /* src: GUESS (high) */) {
    unsigned t = *(const unsigned*)&v->type;  // src: GUESS (high) (type id)
    if (t >= 0x10) {
        bool isArr = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (medium) (array test)
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
// UnpackValue<UInt32>: an Int variable clamped at 0, anything else 0.
__forceinline unsigned VarUInt_140a61b10(const Variant* v /* src: GUESS (high) */) {
    unsigned r = 0;  // src: GUESS (high) (result)
    if (VarKind_140a61b10(v) == 3) {
        int x = *(const int*)&v->val;  // src: GUESS (high) (Int payload)
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool_140a61b10(const Variant* v /* src: GUESS (high) */) {
    if (VarKind_140a61b10(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat_140a61b10(const Variant* v /* src: GUESS (high) */) {
    if (VarKind_140a61b10(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar_140a61b10 {
    Variant v;  // src: GUESS (high) (packed Variable storage)
    __forceinline ~TempVar_140a61b10() { BSScript_Variable_Cleanup(&v); }
};
}

// sub_140a0f570  name: BSScript::NativeFunction1<Actor,TESObjectARMO*,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_141996d28)
// Unpacks argument 0 as a UInt32, resolves the base object (sub_140a0d920), calls the native at +0x50 and packs the
// returned object pointer (sub_140a0a020) into the result Variable. Returns false when the base does not resolve.
bool NativeFunction1::MarshallAndDispatch_Actor_UInt_ToTESObjectARMO(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (high) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a0f570);
    unsigned firstIdx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (low) (index passed to GetStackFrameVariable)
    unsigned arg0;  // src: GUESS (medium) (argument 0, unpacked as UInt32)
    if (((Struct_140a0f570_frame*)frame)->size > 0)
        arg0 = VarUInt((Variant*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, nullptr, firstIdx));
    else
        arg0 = 0;
    typedef void* (*Callback)(char*, unsigned, long long, unsigned);
    Callback cb = (Callback)this->stub;  // src: GUESS (medium) (native implementation stored at +0x50)
    long long obj = BSScript_TypeTraits_Actor_ExtractFromVariable(base, vm);  // src: GUESS (medium) (resolved base object)
    if (!obj)
        return false;
    Opaque_140a0f570_objPtr* objPtr = (Opaque_140a0f570_objPtr*)cb(vm, stackId, obj, arg0);  // src: GUESS (medium) (object returned by the native)
    {
        TempVar tmp;  // src: GUESS (medium) (temporary result Variable, cleared on scope exit)
        FormToScriptObjectVariable(&tmp.v.type, objPtr, vm);
        BSScript_Variable_Assign(retVal, &tmp.v.type);
    }
    return true;
}

// sub_140a2b830  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,BSFixedString const &,unsigned int>::MarshallAndDispatch  // src: GUESS (confidence: high) (by vtable slot: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Papyrus native static function thunk (string return, 1 int arg)
bool NativeFunction1::Invoke_140a2b830(void* unusedArg /* src: GUESS (high) */, void* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned long long* result /* src: GUESS (medium) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2b830);
    (void)unusedArg;
    unsigned int idx = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned int argValue = 0;  // src: GUESS (medium)
    // frame element 14 (dword index) appears to hold the argument count
    if (*((unsigned int*)frame + 14) > 0) {
        int* var = (int*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, 0, idx);  // src: GUESS (medium)
        unsigned int varType = *var;  // src: GUESS (medium)
        if (varType >= 0x10) {
            bool isObject = (varType - 0xB) <= 4 || (varType & 1) != 0;  // src: GUESS (low)
            varType = isObject ? 0xB : 1;
        }
        int intVal = (varType == 3) ? var[2] : 0;  // src: GUESS (medium)
        argValue = (intVal >= 0) ? (unsigned int)intVal : 0;
    }

    // native implementation pointer sits just past the _docString field (0x48..0x50)
    typedef void* const*(__fastcall * Fn)(void*, unsigned int, void*, unsigned int);
    Fn nativeFn = (Fn)this->stub;  // src: GUESS (low)
    void* const* strResult = nativeFn(ctx, flags, 0, argValue);  // src: GUESS (medium)
    Variant_140a2b830 strVariant(strResult);  // src: GUESS (medium)
    BSScript_Variable_Assign(result, (unsigned long long*)&strVariant);
    return true;
}

// sub_140a2bd20  name: BSScript::NativeFunction1<BSScript::StaticFunctionTag,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Papyrus native-call thunk: unpack arg0 (int, clamped >= 0, 0 when absent/not int), call the bound static native
// (func+0x50)(vm, frameFlags, 0, int), box its integral result into a Variant via sub_140a291d0 and move it to the return slot.
char NativeFunction1::MarshallAndDispatch_Global_UInt_ToTESForm(void* unusedArg /* src: GUESS (high) */, void* vm /* src: GUESS (medium) */, unsigned frameFlags /* src: GUESS (low) */, unsigned long long* returnSlot /* src: GUESS (medium) */, void** frame /* src: GUESS (medium) */) {
    SKD_FN(140a2bd20);
    (void)unusedArg;
    Var ret;  // src: GUESS (medium) (boxed Variant result)
    unsigned stackId = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium) (stack frame variable id)
    unsigned clampedIdx = 0;  // src: GUESS (medium) (arg0 clamped to >= 0)
    if (((Struct_140a0f570_frame*)frame)->size) {
        int* var = (int*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, 0, stackId);  // src: GUESS (medium)
        if (vtype(*var) == 3) {
            int value = var[2];  // src: GUESS (medium) (integral payload)
            if (value >= 0)
                clampedIdx = value;
        }
    }
    long long (*native)(void*, unsigned, unsigned, unsigned) = *(long long (**)(void*, unsigned, unsigned, unsigned))(&this->stub);  // src: GUESS (medium) (bound static native)
    TESForm* result = (TESForm*)native(vm, frameFlags, 0, clampedIdx);  // src: GUESS (medium)
    BSScript_TypeTraits_TESForm_CreateVarFromValue_291d0(ret.d, result, vm);
    BSScript_Variable_Assign(returnSlot, ret.d);
    return 1;
}

// sub_140a30420  name: BSScript::NativeFunction1<BGSListForm,TESForm *,unsigned int>::MarshallAndDispatch  // src: LE_MAP (by vtable slot, confidence: high: slot 0x16 of BSScript::NF_util::NativeFunctionBase; 184 of 184 other sourced functions in this slot have the name)
// Papyrus native-call thunk: unpack arg0 (int, clamped >= 0), resolve the self object with sub_140a2ffd0(a2, a3);
// if found call the bound native (a1+0x50)(vm, stackId, obj, int), box the result via sub_140a2fba0 into a5.
char NativeFunction1::MarshallAndDispatch_BGSListForm_UInt_ToTESForm(void* handle /* src: GUESS (low) */, void* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* result /* src: GUESS (medium) */, void** stack /* src: GUESS (low) */) {
    SKD_FN(140a30420);
    unsigned argSlot = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*stack, (unsigned long long)stack);  // src: GUESS (low)
    unsigned argValue = 0;  // src: GUESS (medium)
    if (((Struct_140a0f570_frame*)stack)->size) {
        int* argVar = (int*)((BSScript__Stack*)*stack)->GetStackFrameVariable(stack, 0, argSlot);  // src: GUESS (medium)
        if (vtype_140a30420(*argVar) == 3) {  // type 3 = Papyrus Int variant
            if (argVar[2] >= 0)
                argValue = argVar[2];
        }
    }
    long long (*native)(void*, unsigned, long long, unsigned) = *(long long (**)(void*, unsigned, long long, unsigned))(&this->stub);  // src: GUESS (medium)
    long long selfObj = BSScript_TypeTraits_BGSListForm_ExtractFromVariable(handle, vm);  // src: GUESS (medium)
    if (!selfObj)
        return 0;
    Var_140a30420 boxed;  // src: GUESS (low)
    long long retVal = native(vm, stackId, selfObj, argValue);  // src: GUESS (medium)
    BSScript_TypeTraits_TESForm_CreateVarFromValue_2fba0(boxed.d, retVal, vm);  // src: GUESS (low)
    BSScript_Variable_Assign(result, boxed.d);  // src: GUESS (low)
    return 1;
}

// sub_140a61b10  name: BSScript::NativeFunction1<TESQuest,BGSBaseAlias*,unsigned int>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419b0878)
// Unpacks argument 0 as a UInt32, resolves the base object (sub_140a61710), calls the native at +0x50 and packs the
// returned object pointer (sub_140a611a0) into the result Variable. Returns false when the base does not resolve.
bool NativeFunction1::MarshallAndDispatch_TESQuest_UInt_ToBGSBaseAlias(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (high) */, char** frame /* src: GUESS (medium) */) {
    SKD_FN(140a61b10);
    unsigned first = BSScript_Stack_GetPageForFrame((Struct_14149c7d0*)*frame, (unsigned long long)frame);  // src: GUESS (medium)
    unsigned arg0;  // src: GUESS (medium) (argument 0 as UInt32)
    if (((Struct_140a0f570_frame*)frame)->size > 0)
        arg0 = VarUInt_140a61b10((Variant*)((BSScript__Stack*)*frame)->GetStackFrameVariable(frame, nullptr, first));
    else
        arg0 = 0;
    typedef void* (*Callback)(char*, unsigned, long long, unsigned);
    Callback cb = (Callback)this->stub;  // src: GUESS (medium) (native at +0x50)
    long long obj = BSScript_TypeTraits_TESQuest_ExtractFromVariable(base, vm);  // src: GUESS (medium) (resolved base object)
    if (!obj)
        return false;
    void* r = cb(vm, stackId, obj, arg0);  // src: GUESS (low) (returned object pointer)
    {
        TempVar_140a61b10 tmp;  // src: GUESS (medium) (packed result Variable)
        sub_140a611a0(&tmp.v.type, r, vm);
        BSScript_Variable_Assign(retVal, &tmp.v.type);
    }
    return true;
}
