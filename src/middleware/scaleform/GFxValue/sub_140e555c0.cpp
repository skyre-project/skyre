// name: GASStyleSheetCtorFunction::GASStyleSheetCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASStyleSheetCtorFunction)
#include "types/GVClass_141a3f830.h"
#include "types/GASCFunctionObject.h"
// Opaque_140e555c0_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e555c0_str;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASStyleSheetCtorFunction_GlobalCtor(char* a1);  // 140e55e40
extern "C" char DAT_141a3f830[];
extern "C" char DAT_141a3f8b8[];

// Constructor: base init via sub_140d16080, then set vtable and member pointer; returns this.
extern "C" void** sub_140e555c0(GVClass_141a3f830* self, Opaque_140e555c0_str** str) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, (void*)GASStyleSheetCtorFunction_GlobalCtor);
    ((void**)self)[0] = DAT_141a3f830;
    self->unk20 = DAT_141a3f8b8;
    return (void**)self;
}
