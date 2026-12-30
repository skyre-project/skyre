// name: hkbDefaultRaycastInterface::castRay  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkaRaycastInterface; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140b2a690: casts a ray through the physics world for the behavior system and returns whether it hit; it gives back
// the hit fraction and normal, rejects hits whose normal is too far from the world up axis, and pulls the fraction back by the radius of a convex hit shape.
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_MonitorMark_current: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MonitorMark_current {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140b2a690_world: the part of hkpWorld this function reads; src: SHAPE (unk<offset>)
struct Struct_140b2a690_world {
    unsigned char _pad_0[0x20];
    __m128 unk20;  // 20  // src: GUESS (confidence: medium) (gravity / up vector, normalized and compared with the hit normal)
};
static_assert(sizeof(Struct_140b2a690_world) == 0x30, "Struct_140b2a690_world layout");

// Struct_140b2a690_self: the raycast interface; src: SHAPE (unk<offset>)
struct Struct_140b2a690_self {
    void* vtbl;                         // 00
    Struct_140b2a690_world* world;      // 08  // src: GUESS (confidence: high) (passed to hkpWorld::castRay)
    float minUpDot;                     // 10  // src: GUESS (confidence: medium) (hit normal dot up must reach it when > 0)
};
static_assert(sizeof(Struct_140b2a690_self) == 0x18, "Struct_140b2a690_self layout");
static_assert(offsetof(Struct_140b2a690_self, world) == 0x8, "world");
static_assert(offsetof(Struct_140b2a690_self, minUpDot) == 0x10, "minUpDot");

// Struct_140b2a690_shape: the hit shape; src: SHAPE (unk<offset>)
struct Struct_140b2a690_shape {
    unsigned char _pad_0[0x18];
    int type;  // 18  // src: GUESS (confidence: medium) (shape type, 0xB gets the radius correction)
    unsigned char _pad_1C[0x4];
    float radius;  // 20  // src: GUESS (confidence: medium) (convex radius)
};
static_assert(sizeof(Struct_140b2a690_shape) == 0x24, "Struct_140b2a690_shape layout");

// Struct_140b2a690_collidable: the hit collidable; src: SHAPE (unk<offset>)
struct Struct_140b2a690_collidable {
    Struct_140b2a690_shape* shape;  // 00
};
static_assert(sizeof(Struct_140b2a690_collidable) == 0x8, "Struct_140b2a690_collidable layout");

// Struct_140b2a690_input: hkpWorldRayCastInput; src: SHAPE (unk<offset>)
struct Struct_140b2a690_input {
    __m128 from;                                // 00
    __m128 to;                                  // 10
    unsigned char enableShapeCollectionFilter;  // 20
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_140b2a690_input) == 0x30, "Struct_140b2a690_input layout");
static_assert(offsetof(Struct_140b2a690_input, filterInfo) == 0x24, "filterInfo");

// Struct_140b2a690_collector: hkpClosestRayHitCollector on the stack; src: SHAPE (unk<offset>)
struct Struct_140b2a690_collector {
    const void* vtbl;                   // 00
    float earlyOutHitFraction;          // 08
    unsigned char _pad_0C[0x4];
    __m128 normal;                      // 10
    float hitFraction;                  // 20
    unsigned char extraInfoAndPad[8];   // 24  extra info and the word after it, reset to -1 together
    unsigned char _pad_2C[0x4];
    unsigned int shapeKey0;  // 30
    unsigned char _pad_34[0x1C];
    unsigned int shapeKeyIndex;  // 50
    unsigned char _pad_54[0xC];
    Struct_140b2a690_collidable* rootCollidable;  // 60
    unsigned char _pad_68[0x8];
};
static_assert(sizeof(Struct_140b2a690_collector) == 0x70, "Struct_140b2a690_collector layout");
static_assert(offsetof(Struct_140b2a690_collector, normal) == 0x10, "normal");
static_assert(offsetof(Struct_140b2a690_collector, hitFraction) == 0x20, "hitFraction");
static_assert(offsetof(Struct_140b2a690_collector, shapeKey0) == 0x30, "shapeKey0");
static_assert(offsetof(Struct_140b2a690_collector, shapeKeyIndex) == 0x50, "shapeKeyIndex");
static_assert(offsetof(Struct_140b2a690_collector, rootCollidable) == 0x60, "rootCollidable");

// Struct_140b2a690_monitorStream: the per-thread hkMonitorStream; src: SHAPE (unk<offset>)
struct Struct_140b2a690_monitorStream {
    void* unk00;                        // 00
    char* current;                      // 08
    void* unk10;                        // 10
    char* end;                          // 18
};
static_assert(sizeof(Struct_140b2a690_monitorStream) == 0x20, "Struct_140b2a690_monitorStream layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" void* hkpWorld_castRay(void* world, void* input, void* collector);  // 140b599e0

extern "C" unsigned int DAT_14325a8e0;  // TLS slot of the monitor stream
extern "C" const char DAT_1419e56c0[];  // "TtcastRay"
extern "C" const char DAT_1419c09c0[];  // timer end marker
extern "C" const void* vtbl_141867638[];  // hkpClosestRayHitCollector
extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be60;  // 3.0
extern "C" __m128 DAT_141829450;  // up-axis sign mask

namespace {
static __forceinline void MonitorMark(const char* tag) {
    Struct_140b2a690_monitorStream* stream = (Struct_140b2a690_monitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* entry = stream->current;
    if (entry < stream->end) {
        *(const char**)entry = tag;
        ((Struct_MonitorMark_current*)entry)->unk08 = (unsigned int)__rdtsc();
        stream->current = (char*)&((Struct_MonitorMark_current*)entry)->unk10[0];
    }
}

static __forceinline __m128 Dot3Single(__m128 v) {
    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    return _mm_add_ss(z, _mm_add_ss(y, v));
}

static __forceinline float Dot3(__m128 v) {
    return _mm_cvtss_f32(Dot3Single(v));
}
}

extern "C" char* sub_140b2a690(Struct_140b2a690_self* self /* src: GUESS (high) */, char* result /* src: GUESS (high) */,
                               const __m128* from /* src: GUESS (high) */, const __m128* to /* src: GUESS (high) */,
                               unsigned int filterInfo /* src: GUESS (high) */, float* hitFractionOut /* src: GUESS (high) */,
                               __m128* normalOut /* src: GUESS (high) */) {
    if (!self->world) {
        *result = 0;
        return result;
    }
    MonitorMark(str_TtcastRay);

    Struct_140b2a690_input input;
    input.filterInfo = filterInfo;
    Struct_140b2a690_collector collector;
    collector.vtbl = vtbl_141867638;
    collector.rootCollidable = nullptr;
    collector.shapeKeyIndex = 0;
    input.enableShapeCollectionFilter = 0;
    input.from = *from;
    input.to = *to;
    collector.hitFraction = 1.0f;
    const long long minusOne = -1;
    memcpy(collector.extraInfoAndPad, &minusOne, sizeof(minusOne));
    collector.shapeKey0 = 0xFFFFFFFFu;
    collector.earlyOutHitFraction = 1.0f;
    hkpWorld_castRay(self->world, &input, &collector);

    Struct_140b2a690_collidable* hit = collector.rootCollidable;
    const bool hasHit = hit != nullptr;
    if (hasHit) {
        const float fraction = collector.hitFraction;
        *normalOut = collector.normal;
        *hitFractionOut = fraction;

        const float minUpDot = self->minUpDot;
        if (minUpDot > 0.0f) {
            const __m128 up = self->world->unk20;
            __m128 sum = Dot3Single(_mm_mul_ps(up, up));
            __m128 len2 = _mm_shuffle_ps(sum, sum, 0);
            __m128 r = _mm_rsqrt_ss(len2);
            __m128 isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
            __m128 refine = _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(len2, r), r));
            __m128 invLen = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), r), refine);
            __m128 scale = _mm_andnot_ps(isZero, invLen);
            scale = _mm_shuffle_ps(scale, scale, 0);
            __m128 product = _mm_mul_ps(_mm_mul_ps(_mm_mul_ps(scale, up), kVec4_Neg1), *normalOut);
            if (!(Dot3(product) >= minUpDot)) {
                MonitorMark(str_Et);
                *result = 0;
                return result;
            }
        }

        Struct_140b2a690_shape* shape = hit->shape;
        if (shape->type == 0xB) {
            __m128 delta = _mm_sub_ps(input.to, input.from);
            __m128 len2 = Dot3Single(_mm_mul_ps(delta, delta));
            len2 = _mm_shuffle_ps(len2, len2, 0);
            const float length = _mm_cvtss_f32(_mm_sqrt_ss(len2));
            const float pulledBack = fraction - shape->radius / length;
            *hitFractionOut = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(pulledBack), _mm_setzero_ps()));
        }
    }

    MonitorMark(str_Et);
    *result = hasHit;
    return result;
}
