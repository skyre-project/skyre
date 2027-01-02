// name: NativeFunction1<Actor,bool,SpellItem*>::NativeFunction1  // src: GUESS (confidence: medium) (base ctor call, vtable store, TLS tag save/restore, and unwind calling base dtor)
// sub_140a0bc70: NativeFunction1<Actor,bool,SpellItem*> ctor: base init, vtable, TLS tag scope while the bool
// return slot and the one object parameter slot are filled.  Unwind: restore tag, then base dtor.
#include "native_function_object.h"
#include "mem_context.h"
#include <cstddef>
#include "skd_ints.h"

// Opaque_140a0bc70_boundPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0bc70_boundPtr;

extern "C" char vtbl_1419965a8[];
extern "C" long long* BSScript_TypeTraits_SpellItem_QTypeInfo(void* out, void* type) throw(...);  // 140a12fc0

struct NativeFunction1_140a0bc70 : native_function::Function<native_function::Bool, LOOKUP(BSScript_TypeTraits_SpellItem_QTypeInfo)> {
    NativeFunction1_140a0bc70(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...);
};

NativeFunction1_140a0bc70::NativeFunction1_140a0bc70(const char* name, const char* className, void* callback, const native_function::VirtualMachinePointer& vm) throw(...)
    : Function(vtbl_1419965a8, false, name, className, callback, vm) {
    SKD_FN(140a0bc70);
}
