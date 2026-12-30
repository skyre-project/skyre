// name: GASTextFormatCtorFunction::GASTextFormatCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; declared GASTextFormatCtorFunction::GASTextFormatCtorFunction(GASStringContext *))
// sub_140dc7d70: ctor-like init; base init via sub_140d16080, set two vtable slots (+0, +0x20), return self.
#include "types/GASTextFormatCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140dc7d70_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc7d70_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASTextFormatCtorFunction_GlobalCtor();  // 140dc8c40
extern "C" char DAT_141a37478[];
extern "C" char DAT_141a37500[];

extern "C" GASTextFormatCtorFunction* sub_140dc7d70(GASTextFormatCtorFunction* ctorFunc /* src: GUESS (medium) */, Opaque_140dc7d70_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)ctorFunc, (void**)str, (void*)GASTextFormatCtorFunction_GlobalCtor);
    *(void**)ctorFunc = DAT_141a37478;
    ctorFunc->unk20 = DAT_141a37500;
    return ctorFunc;
}
