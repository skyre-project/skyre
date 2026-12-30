// name: GASBlurFilterCtorFunction::GASBlurFilterCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASBlurFilterCtorFunction)
// sub_140de1d50: construct object at a1 with vtable 141a3a958, call base init sub_140d16080, store secondary vptr at +0x20, return a1.
#include "types/GASBlurFilterCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140de1d50_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de1d50_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char GASBlurFilterCtorFunction_GlobalCtor(char* fnCall);  // 140de2560
extern "C" char DAT_141a3a958[];
extern "C" char DAT_141a3a9e0[];

extern "C" void** sub_140de1d50(GASBlurFilterCtorFunction* blurCtorFunction /* src: GUESS (medium) */, Opaque_140de1d50_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)blurCtorFunction, (void**)str, (void*)GASBlurFilterCtorFunction_GlobalCtor);
    *(void**)blurCtorFunction = DAT_141a3a958;
    blurCtorFunction->unk20 = DAT_141a3a9e0;
    return (void**)blurCtorFunction;
}
