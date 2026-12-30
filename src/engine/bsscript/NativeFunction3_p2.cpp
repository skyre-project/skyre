// NativeFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction3.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NativeFunction3.cpp.
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "types/NativeFunction3.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Stack;

namespace {
// Struct_140a5aef0_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a5aef0_frame {
    unsigned char _pad_0[0x38];
    unsigned int argCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5aef0_frame) == 0x3C, "Struct_140a5aef0_frame layout");
}

// Opaque_140a5aef0_arg0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5aef0_arg0;

// Opaque_140a5aef0_none: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5aef0_none;
namespace {
struct Variant {
    unsigned long long type;  // low dword = type id
    unsigned long long val;
};
}
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* table, const void* addr);  // 14149e7f0
extern "C" long long BSScript_Stack_GetStackFrameVariable(BSScript__Stack* self, void* a, void* b, unsigned int idx);  // 14149e860
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void* DAT_1433d3750;
extern "C" long long BSScript_TypeTraits_Actor_GetFromStackFrame(char** frame, unsigned idx, unsigned first, char* vm);  // 140a56da0
extern "C" long long BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(unsigned* var, char* vm);  // 140a56b20
extern "C" void* BSScript_GetNoneVariable(void);  // 1409f1e30
namespace {
// The inlined Variable type test: ids >= 0x10 are class pointers (-> 1) or arrays (-> 0xB).
__forceinline unsigned VarKind(const Variant* v /* src: GUESS (high) */) {
    unsigned t = *(const unsigned*)&v->type;  // src: GUESS (medium)
    if (t >= 0x10) {
        bool isArr = (unsigned)(t - 0xB) <= 4 || (t & 1) != 0;  // src: GUESS (medium)
        t = 1;
        if (isArr)
            t = 0xB;
    }
    return t;
}
// UnpackValue<UInt32>: an Int variable clamped at 0, anything else 0.
__forceinline unsigned VarUInt(const Variant* v /* src: GUESS (high) */) {
    unsigned r = 0;  // src: GUESS (medium)
    if (VarKind(v) == 3) {
        int x = *(const int*)&v->val;  // src: GUESS (medium)
        if (x >= 0)
            r = x;
    }
    return r;
}
__forceinline bool VarBool(const Variant* v /* src: GUESS (high) */) {
    if (VarKind(v) == 5)
        return v->val != 0;
    return false;
}
__forceinline float VarFloat(const Variant* v /* src: GUESS (high) */) {
    if (VarKind(v) == 4)
        return *(const float*)&v->val;
    return 0.0f;
}
struct TempVar {
    Variant v;
    __forceinline ~TempVar() { BSScript_Variable_Cleanup(&v); }
};
}

// sub_140a5aef0  name: BSScript::NativeFunction3<TESObjectREFR,void,TESTopic*,Actor*,bool>::MarshallAndDispatch  // src: COMMONLIB (NativeFunctionBase vtable slot 0x16: bool MarshallAndDispatch(Variable& a_baseValue, VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue, const StackFrame& a_frame) const; class from the RTTI of vtbl_1419aec80)
// locals: src: GUESS (confidence: low) (named from their use)
// Unpacks argument 0 as a TESTopic* (handle policy DAT_1433d3750, form type 0x4b), argument 1 as an Actor*
// (sub_140a56da0) and argument 2 as a bool, resolves the TESObjectREFR base (sub_140a56b20) and calls the native at
// +0x50 when it resolves; always stores the None Variable (sub_1409f1e30). Returns whether the base resolved.
unsigned int NativeFunction3::MarshallAndDispatch(unsigned* base /* src: GUESS (medium) */, char* vm /* src: GUESS (medium) */, unsigned stackId /* src: GUESS (medium) */, unsigned long long* retVal /* src: GUESS (medium) */, char** frame /* src: GUESS (high) */) {
    SKD_FN(140a5aef0);
    unsigned first = BSScript_Stack_GetPageForFrame(*frame, frame);  // src: GUESS (medium)
    Opaque_140a5aef0_arg0* topic;  // src: GUESS (medium)
    if (((Struct_140a5aef0_frame*)frame)->argCount > 0) {
        Variant* v = (Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, nullptr, first);  // src: GUESS (medium)
        topic = 0;
        if (VarKind(v) == 1) {
            BSScript__Object* obj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(v);  // src: GUESS (medium) [retyped obj -> BSScript__Object: GUESS (confidence: medium), read off the code]
            if (obj) {
                char* vt = *(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
                void* handle = obj->GetHandle();  // src: GUESS (medium)
                if (((bool (*)(void*, unsigned int, void*))((const SkyrimScript__HandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x4b, handle)) {
                    obj = (BSScript__Object*)*(char**)BSScript_Variable_AsObjectReference(v);
                    if (obj) {
                        void* h = obj->GetHandle();  // src: GUESS (low)
                        if (((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)h))
                            topic = (Opaque_140a5aef0_arg0*)((SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x4b, (uint64_t)h);
                    }
                }
            }
        }
    } else {
        topic = 0;
    }
    long long actor = BSScript_TypeTraits_Actor_GetFromStackFrame(frame, 1, first, vm);  // src: GUESS (medium)
    bool isFlagged;  // src: GUESS (medium)
    if (((Struct_140a5aef0_frame*)frame)->argCount > 2)
        isFlagged = VarBool((Variant*)BSScript_Stack_GetStackFrameVariable((BSScript__Stack*)*frame, frame, (void*)2, first));
    else
        isFlagged = false;
    typedef void (*Callback)(char*, unsigned, long long, void*, long long, bool);  // src: GUESS (medium)
    Callback cb = (Callback)this->stub;  // src: GUESS (medium)
    bool ok = true;  // src: GUESS (medium)
    long long obj = BSScript_TypeTraits_TESObjectREFR_ExtractFromVariable(base, vm);  // src: GUESS (medium)
    if (obj)
        cb(vm, stackId, obj, topic, actor, isFlagged);
    else
        ok = false;
    Opaque_140a5aef0_none* none = (Opaque_140a5aef0_none*)BSScript_GetNoneVariable();  // src: GUESS (medium)
    {
        TempVar tmp;  // src: GUESS (medium)
        tmp.v.type = 0;
        *(unsigned*)&tmp.v.type = 0;
        tmp.v.val = 0;
        BSScript_Variable_Assign(&tmp.v.type, none);
        BSScript_Variable_Assign(retVal, &tmp.v.type);
    }
    return ok;
}
