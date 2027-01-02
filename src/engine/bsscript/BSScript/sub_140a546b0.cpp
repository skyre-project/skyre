// name: NativeLatentFunction1<TESObjectREFR,void,float>::NativeLatentFunction1  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, swaps vtbl_1419ac640 then vtbl_1419ac700, sets latent flag at +0x42)
// sub_140a546b0: NativeLatentFunction1<TESObjectREFR,void,float> ctor (built as NativeFunction1<...,bool,float>
// first, then re-tagged latent): base init, vtable, TLS tag scope around the type slots, final vtable swap.
#include "native_function_object.h"
#include "mem_context.h"

// Opaque_140a546b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a546b0_a4;
extern "C" char vtbl_1419ac640[];  // NativeFunction1<TESObjectREFR,bool,float>
extern "C" char vtbl_1419ac700[];  // NativeLatentFunction1<TESObjectREFR,void,float>

struct NativeLatentFunction1_140a546b0 : native_function::LatentFunction<native_function::Void, native_function::Bool, native_function::Float> {
    NativeLatentFunction1_140a546b0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

NativeLatentFunction1_140a546b0::NativeLatentFunction1_140a546b0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : LatentFunction(vtbl_1419ac700, vtbl_1419ac640, false, name, className, callback, vm) {
    SKD_FN(140a546b0);
}
