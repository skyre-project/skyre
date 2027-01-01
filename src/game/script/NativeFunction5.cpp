// NativeFunction5: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction5.h
#include "native_function_object.h"
#include "mem_context.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/NativeFunction5.h"
#include <intrin.h>
#include "skd_ints.h"

struct BSScript__IVirtualMachine;

extern "C" void* vtbl_1419a0158[];
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, BSScript__IVirtualMachine* obj) throw(...);  // 1409fece0
struct BSScript__NF_util__NativeFunctionBase;
namespace {
// 8-byte variant slot: low dword = type, written over a zeroed qword
struct Slot {
    unsigned long long q;
};
__forceinline void SetType(Slot& s, unsigned t) {
    s.q = 0;
    *(unsigned*)&s = t;
}
}
extern "C" char vtbl_1419a0098[];
extern "C" long long* BSScript_TypeTraits_TESForm_QTypeInfo(void* outRef, BSScript__IVirtualMachine* a2) throw(...);  // 140a13140

struct NativeFunction5_140a29db0 : native_function::Function<LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo), native_function::Form<0x5b>, native_function::Float, native_function::Float, native_function::Float, native_function::Float> {
    NativeFunction5_140a29db0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a29db0  name: BSScript::NF_util::NativeFunction5::NativeFunction5  // src: GUESS (confidence: medium) (calls the NativeFunctionBase ctor with 5 params, sets vtable, stores target, fills four default-arg )
// flags: -EHs
// sub_140a29db0: BSScript native-function-5 ctor: base ctor, vtable, target ref, TLS alloc-tag scope, type lookup
// (vfunc +0x50, id 0x5b) and the 4 default-argument slots set to type 4.
NativeFunction5_140a29db0::NativeFunction5_140a29db0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a0158, true, name, className, callback, vm) {
    SKD_FN(140a29db0);
}

struct NativeFunction5_140a29f30 : native_function::Function<LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo), LOOKUP(BSScript_TypeTraits_TESForm_QTypeInfo), native_function::Float, native_function::Float, native_function::Float, native_function::Float> {
    NativeFunction5_140a29f30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a29f30  name: NativeFunction5::NativeFunction5  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor with isStatic=1 and 5 params, then sets vtable and param-type slots)
// sub_140a29f30: NativeFunction5<StaticFunctionTag,TESObjectREFR*,TESForm*,float,float,float,float> ctor
NativeFunction5_140a29f30::NativeFunction5_140a29f30(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a0098, true, name, className, callback, vm) {
    SKD_FN(140a29f30);
}
