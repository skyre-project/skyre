// NativeFunction8: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction8.h
#include "native_function_object.h"
#include "mem_context.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include "types/NativeFunction8.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" char vtbl_1419ae500[];
struct Struct_ParameterDescription {
    unsigned long long unk00;
    unsigned long long type;
};  // 00, 08; src: SHAPE
static __forceinline void SetTmp(NativeFunction8* bytes /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, unsigned val /* src: GUESS (medium) */) {
    unsigned long long t = 0;  // src: GUESS (medium) scratch 8-byte value
    *(unsigned*)&t = val;
    (*(Struct_ParameterDescription**)bytes->_descTable)[index].type = t;
}

struct NativeFunction8_140a544e0 : native_function::Function<native_function::Bool, native_function::Form<0x65>, native_function::String, native_function::Float, native_function::Float, native_function::Float, native_function::Float, native_function::Bool, native_function::Bool> {
    NativeFunction8_140a544e0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

// sub_140a544e0  name: NativeFunction8::NativeFunction8  // src: GUESS (confidence: high) (calls NativeFunctionBase ctor, sets vtable, stores userData at +0x50, sets type tags)
// sub_140a544e0: NativeFunction8<TESObjectREFR,bool,BGSImpactDataSet*,BSFixedString const&,float,float,float,float,bool,bool> ctor
NativeFunction8_140a544e0::NativeFunction8_140a544e0(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419ae500, false, name, className, callback, vm) {
    SKD_FN(140a544e0);
}
