// name: GASBitmapFilterCtorFunction::GASBitmapFilterCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; declared GASBitmapFilterCtorFunction::GASBitmapFilterCtorFunction(GASStringContext *))
// sub_140ddd510: constructor; base init via sub_140d16080(this, arg, 0), sets vptr at +0 and a second table pointer at +0x20, returns this.
#include "types/GASBitmapFilterCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140ddd510_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ddd510_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char DAT_141a39c88[];
extern "C" char DAT_141a39d10[];

extern "C" void** sub_140ddd510(GASBitmapFilterCtorFunction* ctorFunction /* src: GUESS (medium) */, Opaque_140ddd510_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)ctorFunction, (void**)str, 0);
    *(void**)ctorFunction = DAT_141a39c88;
    ctorFunction->unk20 = DAT_141a39d10;
    return (void**)ctorFunction;
}
