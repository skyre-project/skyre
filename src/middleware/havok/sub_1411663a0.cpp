// name: hkKdTreeCpuBroadphaseBundleCastCollector::addMidPhaseHit  // src: LE_MAP (matched by vtable slot 1 of hkKdTreeCpuBroadphaseBundleCastCollector; vtbl_141a996c0 slot 7 here)
// sub_1411663a0: a broadphase hit of a bundle of four world rays. Unless the collector's filter says no, the four rays are
// moved into the body's local space (four from points and four to points, stored transposed), the body's shape casts the
// bundle, and every ray that hit nearer than before (or for the first time) gets its world output filled in.
#include "havok_simd.h"

namespace {
struct Struct_1411663a0_ray {  // one world ray of the bundle  src: GUESS (confidence: medium)
    __m128 from;                        // 00
    __m128 to;                          // 10
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_1411663a0_ray) == 0x30, "Struct_1411663a0_ray layout");

struct Struct_1411663a0_transform {  // hkTransform  src: HAVOK_SDK (name only)
    __m128 column[3];                   // 00 rotation
    __m128 translation;                 // 30
};
static_assert(sizeof(Struct_1411663a0_transform) == 0x40, "Struct_1411663a0_transform layout");

struct Struct_1411663a0_body;
struct Struct_1411663a0_shapeVtbl {  // the shape's vtable, the slot used here
    void* slot00[10];
    // 50: casts a bundle of four rays; returns a 16-byte mask through retMask
    void* (*castRayBundle)(Struct_1411663a0_body* self, __m128* retMask, const void* input, void* results, const void* mask);
};
static_assert(sizeof(Struct_1411663a0_shapeVtbl) == 0x58, "Struct_1411663a0_shapeVtbl layout");

struct Struct_1411663a0_body {  // hkpShape (the first field only)  src: GUESS (confidence: medium)
    Struct_1411663a0_shapeVtbl* vtbl;
};

struct Struct_1411663a0_collidable {  // hkpCdBody  src: HAVOK_SDK (name only)
    Struct_1411663a0_body* shape;  // 00
    unsigned char _pad_8[8];
    const Struct_1411663a0_transform* transform;  // 10 (m_motion)
};
static_assert(sizeof(Struct_1411663a0_collidable) == 0x18, "Struct_1411663a0_collidable layout");

struct Struct_1411663a0_filterVtbl {
    void* slot00;
    // 08: is the collision of this ray input with this collidable enabled; returns a bool through retBool
    unsigned char* (*isCollisionEnabled)(void* self, unsigned char* retBool, const void* input, const Struct_1411663a0_collidable* collidable);
};

struct Struct_1411663a0_filter {  // hkpCollisionFilter, its ray-filter interface at 28
    unsigned char _pad_0[0x28];
    Struct_1411663a0_filterVtbl* rayFilterVtbl;  // 28
};
static_assert(sizeof(Struct_1411663a0_filter) == 0x30, "Struct_1411663a0_filter layout");

struct Struct_1411663a0_shapeOutput {  // hkpShapeRayCastOutput  src: HAVOK_SDK (name only)
    __m128 normal;                      // 00
    float hitFraction;                  // 10
    unsigned int words[12];             // 14..40: extra info 14, 18, shape key 20, key index 40
    unsigned char _pad_44[0xC];
};
static_assert(sizeof(Struct_1411663a0_shapeOutput) == 0x50, "Struct_1411663a0_shapeOutput layout");

struct Struct_1411663a0_worldOutput {  // hkpWorldRayCastOutput  src: HAVOK_SDK (name only)
    __m128 normal;                      // 00
    float hitFraction;                  // 10
    unsigned int words[12];             // 14..40 as in the shape output
    unsigned char _pad_44[0xC];
    unsigned long long rootCollidable;  // 50 (const hkpCollidable*)
    unsigned char _pad_58[8];
};
static_assert(sizeof(Struct_1411663a0_worldOutput) == 0x60, "Struct_1411663a0_worldOutput layout");

struct Struct_1411663a0_outputs {  // where the four world outputs go
    unsigned char _pad_0[0xC0];
    unsigned char resetFraction;  // C0 a hit leaves the fraction 0  src: GUESS (confidence: low)
    unsigned char _pad_c1[7];
    Struct_1411663a0_worldOutput* results;  // C8
};
static_assert(sizeof(Struct_1411663a0_outputs) == 0xD0, "Struct_1411663a0_outputs layout");

struct Struct_1411663a0_collector {  // hkKdTreeCpuBroadphaseBundleCastCollector  src: LE_MAP (class name)
    void* vtbl;                         // 00
    Struct_1411663a0_filter* filter;    // 08
    const Struct_1411663a0_ray* rays;   // 10 the four world rays
    Struct_1411663a0_outputs* outputs;  // 18
    __m128 fromX;                       // 20 the local bundle input: from points, transposed
    __m128 fromY;                       // 30
    __m128 fromZ;                       // 40
    __m128 toX;                         // 50 to points, transposed
    __m128 toY;                         // 60
    __m128 toZ;                         // 70
    unsigned char _pad_80[0x10];
    int hasHit[4];  // 90
};
static_assert(sizeof(Struct_1411663a0_collector) == 0xA0, "Struct_1411663a0_collector layout");

// the four shape outputs, and right after them the shape's returned mask (the copy below reads 8 bytes past each output)
struct Struct_1411663a0_locals {
    Struct_1411663a0_shapeOutput results[4];  // 000
    __m128 retMask;                           // 140
};
static_assert(sizeof(Struct_1411663a0_locals) == 0x150, "Struct_1411663a0_locals layout");

typedef Struct_1411663a0_collector Collector;
typedef Struct_1411663a0_transform Transform;
typedef Struct_1411663a0_collidable Collidable;

// (point - translation) by the transposed rotation, in retail's order: (y*row1 + x*row0) + z*row2
inline __m128 InverseTransformPoint(const Transform* t, __m128 point) {
    __m128 d = _mm_sub_ps(point, t->translation);
    __m128 lo = _mm_unpacklo_ps(t->column[0], t->column[1]);
    __m128 row0 = _mm_movelh_ps(lo, t->column[2]);
    __m128 row1 = _mm_shuffle_ps(_mm_movehl_ps(row0, lo), t->column[2], 0xD4);
    __m128 row2 = _mm_shuffle_ps(_mm_unpackhi_ps(t->column[0], t->column[1]), t->column[2], 0xE4);
    __m128 sum = _mm_add_ps(_mm_mul_ps(row1, _mm_shuffle_ps(d, d, 0x55)), _mm_mul_ps(_mm_shuffle_ps(d, d, 0x00), row0));
    return _mm_add_ps(sum, _mm_mul_ps(row2, _mm_shuffle_ps(d, d, 0xAA)));
}

enum { kExtraInfo = 0,
       kWord18 = 1,
       kShapeKey0 = 3,
       kShapeKeyIndex = 11 };  // indices into words

inline void InitShapeOutput(Struct_1411663a0_shapeOutput& out) {
    out.hitFraction = 1.0f;
    out.words[kExtraInfo] = 0xFFFFFFFFu;
    out.words[kWord18] = 0xFFFFFFFFu;
    out.words[kShapeKeyIndex] = 0;
    out.words[kShapeKey0] = 0xFFFFFFFFu;
}
}  // namespace

extern "C" void sub_1411663a0(Collector* self, const Collidable* collidable /* src: GUESS (high) */, const void* mask /* src: GUESS (high) */) {
    Struct_1411663a0_body* shape = collidable->shape;
    if (!shape)
        return;
    const Transform* transform = collidable->transform;
    if (Struct_1411663a0_filter* filter = self->filter) {
        unsigned char enabled;
        if (!*filter->rayFilterVtbl->isCollisionEnabled(&filter->rayFilterVtbl, &enabled, self->rays, collidable))
            return;
    }

    // the rays in local space; three of each go through the input first, the fourth stays in a register
    __m128 from0 = InverseTransformPoint(transform, self->rays[0].from);
    self->fromX = from0;
    __m128 to0 = InverseTransformPoint(transform, self->rays[0].to);
    self->toX = to0;
    __m128 from1 = InverseTransformPoint(transform, self->rays[1].from);
    self->fromY = from1;
    __m128 to1 = InverseTransformPoint(transform, self->rays[1].to);
    self->toY = to1;
    __m128 from2 = InverseTransformPoint(transform, self->rays[2].from);
    self->fromZ = from2;
    __m128 to2 = InverseTransformPoint(transform, self->rays[2].to);
    self->toZ = to2;
    const Struct_1411663a0_ray* rays = self->rays;
    __m128 from3 = InverseTransformPoint(transform, rays[3].from);
    __m128 to3 = InverseTransformPoint(transform, rays[3].to);

    // transpose: x, y and z of the four points
    __m128 fromLo01 = _mm_shuffle_ps(from0, from1, 0x44);
    __m128 fromLo23 = _mm_shuffle_ps(from2, from3, 0x44);
    self->fromY = _mm_shuffle_ps(fromLo01, fromLo23, 0xDD);
    self->fromX = _mm_shuffle_ps(fromLo01, fromLo23, 0x88);
    __m128 toLo01 = _mm_shuffle_ps(to0, to1, 0x44);
    __m128 toLo23 = _mm_shuffle_ps(to2, to3, 0x44);
    self->toZ = _mm_shuffle_ps(_mm_shuffle_ps(to0, to1, 0xEE), _mm_shuffle_ps(to2, to3, 0xEE), 0x88);
    self->fromZ = _mm_shuffle_ps(_mm_shuffle_ps(from0, from1, 0xEE), _mm_shuffle_ps(from2, from3, 0xEE), 0x88);
    self->toX = _mm_shuffle_ps(toLo01, toLo23, 0x88);
    self->toY = _mm_shuffle_ps(toLo01, toLo23, 0xDD);

    alignas(16) Struct_1411663a0_locals locals;
    for (int i = 0; i < 4; ++i)  // the outputs' constructor
        InitShapeOutput(locals.results[i]);
    for (int i = 0; i < 4; ++i)  // and their reset
        InitShapeOutput(locals.results[i]);
    shape->vtbl->castRayBundle(shape, &locals.retMask, &self->fromX, locals.results, mask);

    for (int i = 0; i < 4; ++i) {
        const Struct_1411663a0_shapeOutput& hit = locals.results[i];
        float fraction = hit.hitFraction;
        if (fraction >= 1.0f)  // retail: comiss; jae (a NaN goes on)
            continue;
        if (self->hasHit[i] && fraction >= self->outputs->results[i].hitFraction)
            continue;
        Struct_1411663a0_worldOutput* out = &self->outputs->results[i];
        out->normal = hit.normal;
        out->hitFraction = hit.hitFraction;
        for (int w = 0; w < 12; ++w)
            out->words[w] = hit.words[w];
        // retail's copy also moves the 8 bytes after this output (the next output, or the mask after the last);
        // they are overwritten right away
        out->rootCollidable = *reinterpret_cast<const unsigned long long*>(&hit + 1);
        self->outputs->results[i].rootCollidable = reinterpret_cast<unsigned long long>(collidable);
        // the normal back into world space: (x*column0 + y*column1) + z*column2
        __m128 n = hit.normal;
        __m128 worldNormal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(n, n, 0x00), transform->column[0]),
                                                   _mm_mul_ps(_mm_shuffle_ps(n, n, 0x55), transform->column[1])),
                                        _mm_mul_ps(_mm_shuffle_ps(n, n, 0xAA), transform->column[2]));
        self->outputs->results[i].normal = worldNormal;
        Struct_1411663a0_outputs* outputs = self->outputs;
        outputs->results[i].hitFraction = outputs->resetFraction ? 0.0f : outputs->results[i].hitFraction;
        self->hasHit[i] = 1;
    }
}
