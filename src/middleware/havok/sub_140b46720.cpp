// name: hkpTransformShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpTransformShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
#include "types/hkpShape.h"
#include "types/hkAabb.h"
#include "types/hkpTransformShape.h"
#include <intrin.h>

extern "C" void hkTransform_setMul(void*, void*, void*);  // 140aa43a0

// Forwards to a vtable slot on this->+0x28 after building a temp via sub_140aa43a0.
struct Opaque_140b46720_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140b46720(hkpTransformShape* self, Opaque_140b46720_a2* rotation /* src: GUESS (medium) */, float value /* src: GUESS (low) */, hkAabb* aabb /* src: LE_MAP */) {
    __m128 v[4];
    hkTransform_setMul(v, rotation, &self->transform);
    hkpShape* obj = self->childShape.childShape;
    return ((long long (*)(hkpShape*, void*, float, void*))(*(const hkpShape_vtbl**)obj)->getAabbImpl)(obj, v, value, aabb);
}
