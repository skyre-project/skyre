// name: GASColorMatrixFilterCtorFunction::GASColorMatrixFilterCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASColorMatrixFilterCtorFunction)
// Ctor thunk: sub_140d16080(self, str, sub_140de5a90), then set vptr at +0 and data ptr at +0x20; returns self.
#include "types/GASColorMatrixFilterCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140de5050_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de5050_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASColorMatrixFilterCtorFunction_GlobalCtor();  // 140de5a90
extern "C" char DAT_141a3b1e0[];
extern "C" char DAT_141a3b268[];

extern "C" void** sub_140de5050(GASColorMatrixFilterCtorFunction* colorMatrixCtor /* src: GUESS (medium) */, Opaque_140de5050_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)colorMatrixCtor, (void**)str, (void*)GASColorMatrixFilterCtorFunction_GlobalCtor);
    *(void**)colorMatrixCtor = DAT_141a3b1e0;
    colorMatrixCtor->unk20 = DAT_141a3b268;
    return (void**)colorMatrixCtor;
}
