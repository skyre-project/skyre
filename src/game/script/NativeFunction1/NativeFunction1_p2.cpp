// NativeFunction1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction1.h
#include "native_function_object.h"
#include "mem_context.h"
#include "types/NativeFunction1.h"
struct BSScript__IVirtualMachine;
extern "C" char vtbl_1419a0f98[];
extern "C" long long* BSScript_TypeTraits_TESWordOfPower_QTypeInfo(void* out, BSScript__IVirtualMachine* obj) throw(...);  // 140a2e9b0

struct NativeFunction1_140a29b60 : native_function::Function<native_function::Void, LOOKUP(BSScript_TypeTraits_TESWordOfPower_QTypeInfo)> {
    NativeFunction1_140a29b60(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a29b60  name: NativeFunction1::NativeFunction1  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor first, then sets the vtable and stores the arg at +0x50)
// sub_140a29b60: NativeFunction1<StaticFunctionTag,void,TESWordOfPower*> ctor
NativeFunction1_140a29b60::NativeFunction1_140a29b60(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419a0f98, true, name, className, callback, vm) {
    SKD_FN(140a29b60);
}
