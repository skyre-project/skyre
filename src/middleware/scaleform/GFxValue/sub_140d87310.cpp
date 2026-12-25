// name: GASLoadVarsLoaderCtorFunction::GASLoadVarsLoaderCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASLoadVarsLoaderCtorFunction)
// constructor: base ctor call, then set vptrs at +0 and +0x20, return this
#include "types/GVClass_141a2ebd0.h"
#include "types/GASCFunctionObject.h"
// Opaque_140d87310_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d87310_str;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASLoadVarsLoaderCtorFunction_GlobalCtor(char* self);  // 140d87ef0
extern "C" char DAT_141a2ebd0[];
extern "C" char DAT_141a2ec58[];

extern "C" void** sub_140d87310(GVClass_141a2ebd0* self, Opaque_140d87310_str** str) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, (void*)GASLoadVarsLoaderCtorFunction_GlobalCtor);
    ((void**)self)[0] = DAT_141a2ebd0;
    self->unk20 = DAT_141a2ec58;
    return (void**)self;
}
