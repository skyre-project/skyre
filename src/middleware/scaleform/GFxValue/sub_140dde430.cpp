// name: GASDropShadowFilterCtorFunction::GASDropShadowFilterCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASDropShadowFilterCtorFunction)
// sub_140dde430: ctor -- base init via sub_140d16080, set vptr at +0 and secondary vptr at +0x20, return this
#include "types/GASDropShadowFilterCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140dde430_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dde430_str;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASDropShadowFilterCtorFunction_GlobalCtor();  // 140ddef10
extern "C" char DAT_141a3a0b8[];
extern "C" char DAT_141a3a140[];

extern "C" void** sub_140dde430(GASDropShadowFilterCtorFunction* self, Opaque_140dde430_str** str) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, (void*)GASDropShadowFilterCtorFunction_GlobalCtor);
    ((void**)self)[0] = DAT_141a3a0b8;
    self->unk20 = DAT_141a3a140;
    return (void**)self;
}
