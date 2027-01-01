// name: BSScript::NF_util::NativeFunction1<TESObjectREFR,float,TESObjectREFR*>::NativeFunction1  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, sets vtable, stores target, fills return type 4 and parameter, unwind)
// sub_140a53ec0: NativeFunction1<TESObjectREFR,float,TESObjectREFR*> ctor: base init, vtable, TLS tag scope while
// the return type (float=4) and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
#include "native_function_object.h"
#include "mem_context.h"
#include "skd_ints.h"
struct BSScript__IVirtualMachine;

// Opaque_140a53ec0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a53ec0_target;

extern "C" char vtbl_1419ad300[];
extern "C" long long* BSScript_TypeTraits_TESObjectREFR_QTypeInfo(void* out, BSScript__IVirtualMachine* type) throw(...);  // 1409fece0

struct NativeFunction1_140a53ec0 : native_function::Function<native_function::Float, LOOKUP(BSScript_TypeTraits_TESObjectREFR_QTypeInfo)> {
    NativeFunction1_140a53ec0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

NativeFunction1_140a53ec0::NativeFunction1_140a53ec0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419ad300, false, name, className, callback, vm) {
    SKD_FN(140a53ec0);
}
