// name: GASBevelFilterCtorFunction::GASBevelFilterCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASBevelFilterCtorFunction)
// sub_140de3070: forwards to sub_140d16080 with owner callback, sets two vtable slots, returns self.
#include "types/GASBevelFilterCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140de3070_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de3070_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASBevelFilterCtorFunction_GlobalCtor();  // 140de3aa0
extern "C" char DAT_141a3ad88[];
extern "C" char DAT_141a3ae10[];

extern "C" void** sub_140de3070(GASBevelFilterCtorFunction* bevelCtorFunction /* src: GUESS (medium) */, Opaque_140de3070_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)bevelCtorFunction, (void**)str, (void*)GASBevelFilterCtorFunction_GlobalCtor);
    ((void**)bevelCtorFunction)[0] = DAT_141a3ad88;
    bevelCtorFunction->unk20 = DAT_141a3ae10;
    return (void**)bevelCtorFunction;
}
