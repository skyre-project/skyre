// name: hkpMultiSphereShape::castRayImpl  // src: HAVOK_SDK (vtable slot 0x8 of hkpMultiSphereShape, declared by hkpShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b45d10: calls sub_140b45f30 then sub_140b46150; writes (result != -1) to *a2 and returns a2.
#include "types/hkpMultiSphereShape.h"
extern "C" int castRayInternal(void* a, void* b, unsigned int c, void* d, void* e);  // 140b45f30
extern "C" int getBestHit(void* a, unsigned int b, void* c, void* d, int e, void* f, void* g);  // 140b46150

struct Opaque_140b45d10_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b45d10_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b45d10(hkpMultiSphereShape* self, bool* out /* src: GUESS (medium) */, Opaque_140b45d10_a3* input, Opaque_140b45d10_a4* output) {
    unsigned char buffer[32];
    unsigned char fractions[32];
    int count = castRayInternal(input, &self->spheres[0], self->numSpheres, fractions, buffer);
    *out = getBestHit(&self->spheres[0], self->numSpheres, fractions, buffer, count, input, output) != -1;
    return out;
}
