// name: GASGlowFilterCtorFunction::GASGlowFilterCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASGlowFilterCtorFunction)
// sub_140de0390: object init -- base init via sub_140d16080, store two vtable/data pointers, return self
#include "types/GASGlowFilterCtorFunction.h"
#include <windows.h>
#include "types/GASCFunctionObject.h"
// Opaque_140de0390_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140de0390_str;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASGlowFilterCtorFunction_GlobalCtor(void);  // 140de0cc0
extern "C" char DAT_141a3a528[];
extern "C" char DAT_141a3a5b0[];

extern "C" void** sub_140de0390(GASGlowFilterCtorFunction* self, Opaque_140de0390_str** str) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, (void*)GASGlowFilterCtorFunction_GlobalCtor);
    *(void**)self = DAT_141a3a528;
    self->unk20 = DAT_141a3a5b0;
    return (void**)self;
}
