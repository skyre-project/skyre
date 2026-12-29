#include "global_names.h"
// name: GASFunctionObject::GASFunctionObject_140d16220  // src: GUESS (confidence: medium) (constructor with a string context: GASObject's, then the vtables of GASFunctionObject)
struct Obj;
// Opaque_140d16220_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d16220_src;
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" char DAT_141a28428[];
extern "C" char DAT_141a284b0[];

// sub_140d16220: ctor thunk -- base ctor, then set two vtable pointers (+0, +0x20), return self
extern "C" Obj* sub_140d16220(Obj* self, Opaque_140d16220_src** src) {
    GASObject_ctor_10ff0(self, (void**)src);
    ((void**)self)[0] = GASFunctionObject_vftable;
    ((void**)self)[4] = GASFunctionObject_vftable_GASObjectInterface;
    return self;
}
