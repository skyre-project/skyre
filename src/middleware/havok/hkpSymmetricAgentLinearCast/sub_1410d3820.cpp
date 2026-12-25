// name: hkHeightFieldRayForwardingCollector::addRayHit  // src: LE_MAP (vtable slot 0x0 of hkHeightFieldRayForwardingCollector; matching code,  0x1410d3820)
// sub_1410d3820: takes a ray hit found in a height field, maps its point and normal from the sub-shape's space into the
// caller's space, pulls the point back along the normal, passes the three resulting vectors to the wrapped collector's
// addRayHit, and lowers this collector's closest fraction to the wrapped one's when that is nearer.

#include <cstddef>
#include <xmmintrin.h>

namespace {
// The collector this function is a method of; src: SHAPE (class not known)
struct Struct_1410d3820_collector {
    unsigned char _pad_0[0x8];
    float closestFraction;  // 08  // src: GUESS (confidence: medium) (lowered to the wrapped collector's fraction when that is nearer)
    unsigned char _pad_c[0x4];
    __m128 origin;                      // 10  // src: GUESS (confidence: medium) (start of the ray in the caller's space)
    float normalOffset;                 // 20  // src: GUESS (confidence: low) (how far the hit point is pulled back along the normal; used negated)
    unsigned char _pad_24[0xC];
    __m128 direction;  // 30  // src: GUESS (confidence: medium) (ray direction; the hit fraction scales it)
    unsigned char _pad_40[0x8];
    struct Struct_1410d3820_sink* sink;  // 48  // src: GUESS (confidence: high) (the wrapped collector, called through vtable slot 1)
};
static_assert(sizeof(Struct_1410d3820_collector) == 0x50, "Struct_1410d3820_collector layout");
static_assert(offsetof(Struct_1410d3820_collector, closestFraction) == 0x08, "closestFraction offset");
static_assert(offsetof(Struct_1410d3820_collector, origin) == 0x10, "origin offset");
static_assert(offsetof(Struct_1410d3820_collector, normalOffset) == 0x20, "normalOffset offset");
static_assert(offsetof(Struct_1410d3820_collector, direction) == 0x30, "direction offset");
static_assert(offsetof(Struct_1410d3820_collector, sink) == 0x48, "sink offset");

// The wrapped collector: only its vtable and its fraction field are used here; src: SHAPE (class not known)
struct Struct_1410d3820_sink {
    void** vtbl;                        // 00
    float fraction;                     // 08  // src: GUESS (confidence: low) (closest fraction of the wrapped collector)
    unsigned char _pad_c[0x4];
};
static_assert(sizeof(Struct_1410d3820_sink) == 0x10, "Struct_1410d3820_sink layout");
static_assert(offsetof(Struct_1410d3820_sink, fraction) == 0x08, "fraction offset");

// The cast information passed in; src: SHAPE (class not known)
struct Struct_1410d3820_castInfo {
    unsigned char _pad_0[0x10];
    const __m128* basis;  // 10  // src: GUESS (confidence: medium) (three basis vectors: the sub-shape's x, y, z axes)
};
static_assert(sizeof(Struct_1410d3820_castInfo) == 0x18, "Struct_1410d3820_castInfo layout");

// The hit point and fraction; src: SHAPE (class not known)
struct Struct_1410d3820_point {
    __m128 position;                    // 00  // src: GUESS (confidence: medium) (x, y, z; the fourth lane is not read)
    float fraction;                     // 10  // src: GUESS (confidence: medium) (fraction along the ray of this hit)
};
static_assert(offsetof(Struct_1410d3820_point, fraction) == 0x10, "fraction offset");

typedef void (*AddRayHitFn)(void* self, __m128* hits);

// The vector with its fourth lane set to the bits of fraction, as the retail code stores it; src: GUESS (confidence: high)
__forceinline __m128 WithFractionLane(__m128 v, float fraction) {
    alignas(16) float lanes[4];
    _mm_store_ps(lanes, v);
    lanes[3] = fraction;
    return _mm_load_ps(lanes);
}
}  // namespace

extern "C" unsigned long long sub_1410d3820(Struct_1410d3820_collector* self /* src: GUESS (high) */,
                                            Struct_1410d3820_castInfo* castInfo /* src: GUESS (high) */,
                                            Struct_1410d3820_point* point /* src: GUESS (high) */) {
    const __m128 position = point->position;
    const __m128* basis = castInfo->basis;
    const __m128 alongX = _mm_mul_ps(_mm_shuffle_ps(position, position, 0x00), basis[0]);
    const __m128 alongY = _mm_mul_ps(_mm_shuffle_ps(position, position, 0x55), basis[1]);
    const __m128 alongZ = _mm_mul_ps(_mm_shuffle_ps(position, position, 0xAA), basis[2]);
    const __m128 normal = _mm_add_ps(_mm_add_ps(alongY, alongX), alongZ);

    const float fraction = point->fraction;
    const __m128 pathPoint = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(fraction), self->direction), self->origin);
    const __m128 pullBack = _mm_mul_ps(_mm_set1_ps(-self->normalOffset), normal);

    __m128 hits[3];
    hits[0] = _mm_add_ps(pathPoint, pullBack);
    hits[1] = WithFractionLane(normal, fraction);
    hits[2] = hits[1];

    Struct_1410d3820_sink* sink = self->sink;
    ((AddRayHitFn)sink->vtbl[1])(sink, hits);

    // The call may have changed the wrapped collector, so it is read again.
    Struct_1410d3820_sink* wrapped = self->sink;
    self->closestFraction = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(wrapped->fraction), _mm_set_ss(self->closestFraction)));
    return reinterpret_cast<unsigned long long>(wrapped);
}
