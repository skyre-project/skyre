// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
#include "mem_context.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include <intrin.h>
#include "native_function_object.h"
#include "global_names.h"  // global names
extern "C" void** BSScript_TypeTraits_Actor_QTypeInfo(void* a, void* b) throw(...);  // 1409fec20
extern "C" char DAT_141996ba8[];
extern "C" void* vtbl_1419ad180[];
struct NativeFunction0_140a0b3b0 : native_function::Function<LOOKUP(BSScript_TypeTraits_Actor_QTypeInfo)> {
    NativeFunction0_140a0b3b0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a0b3b0  name: BSScript::NF_util::NativeFunction::NativeFunction  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets vtable, stores initArg at +0x50, tagged alloc at +0x28)
NativeFunction0_140a0b3b0::NativeFunction0_140a0b3b0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(BSScript_NativeFunction0_Actor_Actor_Ptr_vftable, false, name, className, callback, vm) {
    SKD_FN(140a0b3b0);
}

struct NativeFunction0_140a53cb0 : native_function::Function<native_function::Form<0x68>> {
    NativeFunction0_140a53cb0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a53cb0  name: BSScript::NF_util::NativeFunction0::NativeFunction0  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor, sets derived vtable, resolves return type via owner vfunc into +0x28)
// flags: -EHs
// sub_140a53cb0: BSScript native-function-0 ctor: base ctor, vtable, TLS alloc-tag scope (0x14), return-type lookup
// through the owner's vfunc +0x50 (id 0x68), result stored at +0x28 (type 1 when the lookup fails or is empty).
NativeFunction0_140a53cb0::NativeFunction0_140a53cb0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419ad180, false, name, className, callback, vm) {
    SKD_FN(140a53cb0);
}
