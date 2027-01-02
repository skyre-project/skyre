// NativeLatentFunction10: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction10.h
#include "native_function_object.h"
#include "mem_context.h"
#include "types/NativeLatentFunction10.h"
#include "skd_ints.h"
struct BSScript__IVirtualMachine;

// Opaque_140a2a1b0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a2a1b0_owner;

extern "C" char vtbl_14199fa98[];
extern "C" char vtbl_14199fb58[];
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* a1, BSScript__IVirtualMachine* a2) throw(...);  // 1409fece0

struct NativeLatentFunction10_140a2a1b0 : native_function::LatentFunction<native_function::Bool, native_function::Bool, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo), native_function::String, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo), native_function::String, native_function::Float, native_function::Float, native_function::Float, native_function::Float, native_function::Float, native_function::Float> {
    NativeLatentFunction10_140a2a1b0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a2a1b0  name: BSScript::NF_util::NativeLatentFunction10::NativeLatentFunction10  // src: GUESS (confidence: medium) (calls NativeFunctionBase init, sets vtable twice, saves and restores TLS tag, fills slot table)
// sub_140a2a1b0: NativeLatentFunction10<StaticFunctionTag,bool,...> ctor: base init, vtable, TLS tag scope, slot setup
NativeLatentFunction10_140a2a1b0::NativeLatentFunction10_140a2a1b0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : LatentFunction(vtbl_14199fb58, vtbl_14199fa98, true, name, className, callback, vm) {
    SKD_FN(140a2a1b0);
}
