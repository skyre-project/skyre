// NativeLatentFunction3: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeLatentFunction3.h
#include "native_function_object.h"
#include "mem_context.h"
#include "types/NativeLatentFunction3.h"

// Opaque_140a54760_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a54760_a4;
extern "C" void* vtbl_1419aeec0[];
extern "C" void* vtbl_1419aef80[];
struct NativeLatentFunction3_140a54760 : native_function::LatentFunction<native_function::Void, native_function::Bool, native_function::Float, native_function::Float, native_function::Float> {
    NativeLatentFunction3_140a54760(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a54760  name: BSScript::NF_util::LatentNativeFunction3::LatentNativeFunction3  // src: GUESS (confidence: medium) (calls NativeFunctionBase ctor with 3 params, sets native then latent vtable, sets latent flag at +0x)
// flags: -Ot
// sub_140a54760: BSScript latent-function-3 ctor: base ctor, native vtable, TLS alloc-tag scope (0x14), return slot
// type 5 and three default slots type 4; then switches to the latent vtable, clears +0x28, sets the latent flag.
NativeLatentFunction3_140a54760::NativeLatentFunction3_140a54760(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : LatentFunction(vtbl_1419aef80, vtbl_1419aeec0, false, name, className, callback, vm) {
    SKD_FN(140a54760);
}
