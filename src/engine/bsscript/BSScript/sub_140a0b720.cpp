// name: NativeFunction1<Actor,void,BGSPerk*>::NativeFunction1  // src: GUESS (confidence: high) (calls the NativeFunctionBase ctor, then stores the vtable and a value at +0x50)
// sub_140a0b720: NativeFunction1<Actor,void,BGSPerk*> ctor
#include "native_function_object.h"
#include "mem_context.h"
#include "skd_ints.h"
struct BSScript__IVirtualMachine;

extern "C" char vtbl_141995fa8[];
extern "C" long long* BSScript_TypeTraits_BGSPerk_QTypeInfo(void* out, BSScript__IVirtualMachine* a2) throw(...);  // 140a12f00

struct NativeFunction1_140a0b720 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_BGSPerk_QTypeInfo)> {
    NativeFunction1_140a0b720(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

NativeFunction1_140a0b720::NativeFunction1_140a0b720(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_141995fa8, false, name, className, callback, vm) {
    SKD_FN(140a0b720);
}
