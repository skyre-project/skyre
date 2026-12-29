// name: hkpSphereShape::hkpSphereShape_140b3a8f0  // src: EXE (constructor, RTTI: sets the vtable of hkpSphereShape and the reference count)
// sub_140b3a8f0 -- hkpSphereShape::hkpSphereShape(float radius): vptr 0x1419e7178, refcount header 0x1ffff,
// user data +0x10 = 0, shape type +0x18 = 1 (sphere), radius +0x20. Returns this.
#include "types/hkpSphereShape.h"
#include "global_names.h"
extern "C" char DAT_1419e7178[];

extern "C" hkpSphereShape* sub_140b3a8f0(hkpSphereShape* self, float radius) {
    self->radius = radius;
    self->type = 1;
    *(char**)self = hkpSphereShape_vftable;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)&self->userData = 0;
    return self;
}
