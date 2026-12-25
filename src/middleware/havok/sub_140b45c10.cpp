// name: hkpMultiSphereShape::getAabbImpl  // src: LE_MAP (matching code, 0x140b45c10 matched by vtable slot 0x7 of hkpMultiSphereShape, vtbl_1419ea358)
// sub_140b45c10: writes the axis-aligned box of a multi-sphere shape seen through a transform. Each sphere centre is moved by the
// matrix, the box covers all spheres including their radius, and it is grown by the extra tolerance on every side.
#include "types/hkpMultiSphereShape.h"

#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b45c10_shape: the sphere list of a multi-sphere shape; each sphere is (centre x, y, z, radius); the header before it is not used here; src: SHAPE (unk<offset>, no class identity used)
struct Struct_140b45c10_shape {
    unsigned char _pad_0[0x20];
    int sphereCount;  // 20  // src: GUESS (high) (number of spheres the loops run over)
    unsigned char _pad_24[0xC];
    __m128 spheres[1];  // 30  // src: GUESS (high) (sphereCount entries, 16 bytes each)
};
static_assert(sizeof(Struct_140b45c10_shape) == 0x40, "Struct_140b45c10_shape layout");

// The retail code keeps the transformed centres in a 128-byte stack buffer, so at most 8 spheres; src: GUESS (medium) (buffer size from the frame)
const int kMaxSpheres = 8;

// Moves a sphere centre by the matrix given as four rows (the w lane of the point is ignored); src: GUESS (high)
__forceinline __m128 TransformPoint(__m128 p, __m128 row0, __m128 row1, __m128 row2, __m128 row3) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), row0), _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), row1)),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), row2), row3));
}
}  // namespace

// DAT_141867480: starting minimum corner, large positive values; src: GUESS (low) (used as the start of the min reduction)
extern "C" const float DAT_141867480[4];
// DAT_141867490: starting maximum corner, large negative values; src: GUESS (low) (used as the start of the max reduction)
extern "C" const float DAT_141867490[4];

extern "C" __m128* sub_140b45c10(
    hkpMultiSphereShape* self /* src: GUESS (high) */,
    const __m128* localToWorld /* src: GUESS (high) (four rows: x axis, y axis, z axis, translation) */,
    float extraTolerance /* src: GUESS (high) */,
    __m128* aabbOut /* src: GUESS (high) (receives min and max) */) {
    const int count = self->numSpheres;
    const __m128 row0 = localToWorld[0];
    const __m128 row1 = localToWorld[1];
    const __m128 row2 = localToWorld[2];
    const __m128 row3 = localToWorld[3];

    __m128 transformed[kMaxSpheres];
    // Retail runs this loop at least once, from the last sphere down; the cursor it leaves is what the function returns.
    __m128* sphere = &((__m128*)&self->spheres)[count - 1];
    long long i = count - 1;
    do {
        transformed[i] = TransformPoint(*sphere, row0, row1, row2, row3);
        --sphere;
        --i;
    } while (i >= 0);

    __m128 lo = _mm_load_ps(kVec4_3p40282e38);
    __m128 hi = _mm_load_ps(kVec4_Neg3p40282e38);
    if (count > 0) {
        sphere = ((__m128*)&self->spheres);
        for (int j = 0; j < count; ++j) {
            const __m128 centre = transformed[j];
            const __m128 radius = _mm_shuffle_ps(*sphere, *sphere, 0xFF);
            ++sphere;
            lo = _mm_min_ps(lo, _mm_sub_ps(centre, radius));
            hi = _mm_max_ps(hi, _mm_add_ps(centre, radius));
        }
    }

    const __m128 tolerance = _mm_set1_ps(extraTolerance);
    aabbOut[0] = _mm_sub_ps(lo, tolerance);
    aabbOut[1] = _mm_add_ps(tolerance, hi);
    return sphere;
}
