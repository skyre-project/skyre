// name: hkpCapsuleShape::hkpCapsuleShape  // src: GUESS (confidence: high) (sets hkpShape then hkpCapsuleShape vtables, type field +0x18 = 5, finish-load flag)
// sub_140b3d450: hkpCapsuleShape finish-loaded-object constructor (hkFinishLoadedObjectFlag in edx).
// Base hkpShape vtable, then (if finishing) type field +0x18 = 0, then +0x18 = 5 and the capsule vtable.
#include "types/hkpCapsuleShape.h"
extern "C" char vtbl_141826e68[];  // hkpShape
extern "C" char vtbl_1419e7248[];  // hkpCapsuleShape

extern "C" void* sub_140b3d450(hkpCapsuleShape* self, int finishing) {
    if (!self) return 0;
    *(void**)self = vtbl_141826e68;
    if (finishing) self->type = 0;
    self->type = 5;
    *(void**)self = vtbl_1419e7248;
    return vtbl_1419e7248;
}
