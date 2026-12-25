// name: hkpBoxShape::hkpBoxShape  // src: EXE (constructor, RTTI: sets the vtable of hkpBoxShape and the reference count)
// sub_140b36fe0 -- hkpBoxShape ctor (this, halfExtents, radius): radius +0x20, vptr vtbl_1419e6e00, memSizeAndFlags
// +0x8 = 0x1ffff, user data +0x10 = 0, shape type +0x18 = 4 (box), half extents (hkVector4) +0x30, and +0x3c = the
// smallest of the three extents (minss order as retail: min(z, min(y, x))). Returns this.
#include "types/hkpBoxShape.h"
#include <xmmintrin.h>

extern "C" char vtbl_1419e6e00[];

extern "C" char* sub_140b36fe0(hkpBoxShape* self, const __m128* halfExtents, float radius) {
    self->radius = radius;
    *(void**)self = vtbl_1419e6e00;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)&self->userData = 0;
    self->type = 4;
    _mm_storeu_ps((float*)&self->halfExtents, *halfExtents);
    float x = self->halfExtents.x, y = self->halfExtents.y, z = self->halfExtents.z;
    float m = y < x ? y : x;
    self->halfExtents.w = z < m ? z : m;
    return (char*)self;
}
