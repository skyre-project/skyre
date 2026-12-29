// name: GASBooleanCtorFunction::GASBooleanCtorFunction  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885, 1 matched callees agree; declared GASBooleanCtorFunction::GASBooleanCtorFunction(GASStringContext *))
// sub_140db5bf0: ctor, calls sub_140d16080(self, a2, owner) then stores two vtable pointers (+0, +0x20).
#include "types/GASBooleanCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140db5bf0_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140db5bf0_str;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char GASBooleanCtorFunction_GlobalCtor(char* fnCall);  // 140db63a0
extern "C" char DAT_141a33f20[];
extern "C" char DAT_141a33fa8[];

extern "C" GASBooleanCtorFunction* sub_140db5bf0(GASBooleanCtorFunction* self, Opaque_140db5bf0_str** str) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, (void*)GASBooleanCtorFunction_GlobalCtor);
    *(void**)self = DAT_141a33f20;
    self->unk20 = DAT_141a33fa8;
    return self;
}
