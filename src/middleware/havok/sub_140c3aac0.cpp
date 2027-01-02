// name: hkpConvexVerticesShape::hkpConvexVerticesShape(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpConvexVerticesShape_getVtable, sets the vtables on the way to hkpConvexVerticesShape's)
// sub_140c3aac0 -- Havok class finish-loading constructor: vptr 0x141826e68 (type 0 with f) -> 0x141a11f18, type 0x13,
// becoming 6 with the finish flag. Returns this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConvexVerticesShape.h"
#include "global_names.h"
extern "C" char DAT_141826e68[], DAT_141a11f18[];

extern "C" hkpConvexVerticesShape* sub_140c3aac0(hkpConvexVerticesShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    self->type = 0x13;
    *(char**)self = hkpConvexVerticesShape_vftable;
    if (f) self->type = 6;
    return self;
}
