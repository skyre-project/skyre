// name: hkpMultiSphereShape::hkpMultiSphereShape  // src: GUESS (confidence: high) (sets vftable, type 0x16, copies sphere array into self, returns self)
// sub_140b45b50: hkpMultiSphereShape constructor
#include <intrin.h>
#include <stdint.h>

extern "C" char vtbl_1419ea358[];

namespace {
struct hkpMultiSphereShape {
    void* vftable;
    uint32_t memSizeAndFlags;
    uint32_t pad0C;
    uint64_t userData;
    uint32_t type;
    uint32_t pad1C;
    int32_t numSpheres;
    uint32_t pad24[3];
    __m128 spheres[8];
};
}  // namespace

extern "C" hkpMultiSphereShape* sub_140b45b50(hkpMultiSphereShape* self, const __m128* spheres, int numSpheres) {
    self->memSizeAndFlags = 0x1FFFF;
    self->vftable = vtbl_1419ea358;
    self->userData = 0;
    self->type = 0x16;

    for (int i = 0; i < numSpheres; ++i) {
        self->spheres[i] = spheres[i];
    }

    self->numSpheres = numSpheres;
    return self;
}
