// name: GASTextSnapshotCtorFunction::GASTextSnapshotCtorFunction  // src: SCALEFORM_SDK (constructor, sets the vtable 141a38010, which is that class's by its place among the TextSnapshot functions)
// sub_140dcfbe0: ctor-like init; base init(self, a2, 0), set vptr at +0 and +0x20, return self
#include "types/GASStyleSheetCtorFunction.h"
#include "types/GASCFunctionObject.h"
// Opaque_140dcfbe0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dcfbe0_a2;
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char DAT_141a38010[];
extern "C" char DAT_141a38098[];

extern "C" void** sub_140dcfbe0(GASStyleSheetCtorFunction* self, Opaque_140dcfbe0_a2** str /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)str, 0);
    *(void**)self = DAT_141a38010;
    self->unk20 = DAT_141a38098;
    return (void**)self;
}
