// name: NiPlane::NiPlane  // src: GUESS (confidence: high) (two-argument ctor copies normal into self and sets constant to normal·point; header comment names it)
// sub_140ef74a0: NiPlane::NiPlane(const NiPoint3& kNormal, const NiPoint3& kPoint)
#include <intrin.h>
#include <stdint.h>

namespace {
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiPlane {
    NiPoint3 normal;
    float constant;
};
}  // namespace

extern "C" NiPlane* sub_140ef74a0(NiPlane* self, const NiPoint3* normal /* src: GUESS (high) */, const NiPoint3* point /* src: GUESS (high) */) {
    *(uint64_t*)&self->normal.x = 0;
    *(uint32_t*)&self->normal.z = 0;
    _ReadWriteBarrier();  // keeps the component copies from being merged or reordered
    *(uint32_t*)&self->normal.x = *(const uint32_t*)&normal->x;
    *(uint32_t*)&self->normal.y = *(const uint32_t*)&normal->y;
    *(uint32_t*)&self->normal.z = *(const uint32_t*)&normal->z;
    self->constant = (point->y * normal->y + normal->x * point->x) + point->z * normal->z;
    return self;
}
