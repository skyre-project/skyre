// name: hkCpuWorldRayCast::castRayBundle  // src: GUESS (confidence: low) (builds four hkCpuWorldRayCastCollector objects (RTTI vtables) and runs one 4-ray bundle query on an AABB tree)
// sub_14115c1f0: casts four rays of a bundle command through an AABB tree at once, each ray with its own world ray cast
// collector, then writes the per-ray hit results back into the command and the closest-hit fractions to `fractions`.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"

namespace {
// Struct_14115c1f0_tree: the AABB tree object; src: SHAPE (unk<offset>, known prefix only)
struct Struct_14115c1f0_tree {
    unsigned char _pad_0[0x10];
    void* root;  // 10  // src: GUESS (confidence: medium) (root/nodes handed to the query); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14115c1f0_tree, root) == 0x10, "Struct_14115c1f0_tree layout");

// Struct_14115c1f0_bundleRay: one ray of the bundle command; src: SHAPE (stride 0x30)
struct Struct_14115c1f0_bundleRay {
    __m128 from;                        // 00  // src: GUESS (confidence: medium) (first point handed to the bundle builder)
    __m128 to;                          // 10  // src: GUESS (confidence: medium)
    uint8_t unk20;                      // 20
    unsigned char _pad_21[0x3];
    uint32_t unk24;  // 24
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_14115c1f0_bundleRay) == 0x30, "Struct_14115c1f0_bundleRay layout");

// Struct_14115c1f0_bundle: the ray bundle command; src: SHAPE (unk<offset>)
struct Struct_14115c1f0_bundle {
    Struct_14115c1f0_bundleRay rays[4];  // 00
    int32_t rayCount;                       // C0  index into DAT_1420d2f18  src: GUESS (medium)
    uint8_t unkC4;                       // C4
    unsigned char _pad_C5[0x3];
    uint64_t hitResults[4];  // C8  one per ray  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    uint32_t hitCounts[4];  // F0  // src: GUESS (confidence: low) (per-ray result read back after the cast); name src: GUESS (low)
};
static_assert(sizeof(Struct_14115c1f0_bundle) == 0x100, "Struct_14115c1f0_bundle layout");
static_assert(offsetof(Struct_14115c1f0_bundle, rayCount) == 0xC0, "Struct_14115c1f0_bundle unkC0");
static_assert(offsetof(Struct_14115c1f0_bundle, hitResults) == 0xC8, "Struct_14115c1f0_bundle unkC8");
static_assert(offsetof(Struct_14115c1f0_bundle, hitCounts) == 0xF0, "Struct_14115c1f0_bundle unkF0");

// Struct_14115c1f0_rayBundle: what sub_1411387a0 builds from the four from/to pairs; src: SHAPE
struct alignas(16) Struct_14115c1f0_rayBundle {
    __m128 rayComponents[6];                    // 00  src: GUESS (low)
    uint32_t activeRayMask;                     // 60  src: GUESS (medium)
    unsigned char _pad_64[0xC];
};
static_assert(sizeof(Struct_14115c1f0_rayBundle) == 0x70, "Struct_14115c1f0_rayBundle layout");

// Struct_14115c1f0_ray: the per-ray input/output one collector points at; src: SHAPE
struct alignas(16) Struct_14115c1f0_ray {
    __m128 from;                        // 00
    __m128 to;                          // 10
    uint8_t unk20;                      // 20
    unsigned char _pad_21[0x3];
    uint32_t unk24;  // 24
    unsigned char _pad_28[0x8];
    uint64_t hitResult;  // 30  src: GUESS (medium)
    union {
        uint64_t unk38;  // 38  set as one qword
        struct {
            uint32_t unk38Lo;           // 38
            uint32_t hitCount;             // 3C  // src: GUESS (confidence: low) (result copied to the command); name src: GUESS (low)
        };
    };
    union {
        uint16_t unk40;  // 40  cleared as one word
        struct {
            uint8_t unk40Lo;            // 40
            uint8_t unk41;              // 41
        };
    };
    unsigned char _pad_42[0xE];
};
static_assert(sizeof(Struct_14115c1f0_ray) == 0x50, "Struct_14115c1f0_ray layout");
static_assert(offsetof(Struct_14115c1f0_ray, unk38) == 0x38, "Struct_14115c1f0_ray unk38");
static_assert(offsetof(Struct_14115c1f0_ray, unk40) == 0x40, "Struct_14115c1f0_ray unk40");

// Struct_14115c1f0_collector: hkCpuWorldRayCastCollector (four bases, one vtable each); src: SHAPE (RTTI vtables)
struct Struct_14115c1f0_collector {
    void* vtblBroadPhase;               // 00  hkpBroadPhaseCastCollector
    void* vtblKdTree;                   // 08  hkKdTreeCastCollector
    void* vtblAabbTree;                 // 10  hkAabbTreeQueryUtils<hkAabbTreeAabb,ushort>::Collector
    void* vtblAabbTree16;               // 18  hkAabbTreeQueryUtils<hkAabbTreeAabb16,ushort>::Collector
    void* filter;                       // 20  // src: GUESS (confidence: medium) (the caller's filter argument)
    float earlyOutHitFraction;                        // 28  // src: GUESS (confidence: low) (starts at 1.0, an early-out fraction); name src: GUESS (medium)
    uint8_t unk2C;                      // 2C
    unsigned char _pad_2D[0x3];
    Struct_14115c1f0_ray* originalInput;        // 30  src: GUESS (low)
    Struct_14115c1f0_ray* input;        // 38  src: GUESS (low)
    uint64_t hitResults;                     // 40  src: GUESS (low)
    uint64_t nextHitResult;                     // 48  src: GUESS (low)
    unsigned char _pad_50[0x20];
    uint32_t unk70;  // 70
    unsigned char _pad_74[0x4];
    uint64_t unk78;                     // 78
    uint64_t unk80;                     // 80
    unsigned char _pad_88[0x18];
};
static_assert(sizeof(Struct_14115c1f0_collector) == 0xA0, "Struct_14115c1f0_collector layout");
static_assert(offsetof(Struct_14115c1f0_collector, unk70) == 0x70, "Struct_14115c1f0_collector unk70");
}

extern "C" void sub_1411387a0(Struct_14115c1f0_rayBundle* out, const __m128* from0, const __m128* to0, const __m128* from1,
                              const __m128* to1, const __m128* from2, const __m128* to2, const __m128* from3,
                              const __m128* to3, int mask);
extern "C" void sub_14113ac50(Struct_14115c1f0_tree* tree, void* root, int start, Struct_14115c1f0_rayBundle* rayBundle,
                              void** collectors, float* fractions);

extern "C" unsigned int DAT_1420d2f18[];
extern "C" void* vtbl_141a98828[];  // hkCpuWorldRayCastCollector (hkpBroadPhaseCastCollector part)
extern "C" void* vtbl_141a98840[];  // hkCpuWorldRayCastCollector (hkKdTreeCastCollector part)
extern "C" void* vtbl_141a98868[];  // hkCpuWorldRayCastCollector (AabbTree collector part)
extern "C" void* vtbl_141a98880[];  // hkCpuWorldRayCastCollector (AabbTree16 collector part)
extern "C" void* vtbl_1419f4ef8[];  // hkpBroadPhaseCastCollector
extern "C" void* vtbl_141a98618[];  // hkKdTreeCastCollector
extern "C" void* vtbl_141a98718[];  // hkAabbTreeQueryUtils<hkAabbTreeAabb,unsigned short>::Collector
extern "C" void* vtbl_141a98640[];  // hkAabbTreeQueryUtils<hkAabbTreeAabb16,unsigned short>::Collector

extern "C" void sub_14115c1f0(Struct_14115c1f0_tree* tree /* src: GUESS (high) */, Struct_14115c1f0_bundle* bundle /* src: GUESS (high) */,
                              void* filter /* src: GUESS (medium) */, __m128* fractions /* src: GUESS (high) */,
                              void* /* unused */, void* /* unused */, void* /* unused */, void* /* unused */, void* /* unused */) {
    if (!tree)
        return;

    alignas(16) Struct_14115c1f0_rayBundle rayBundle;
    sub_1411387a0(&rayBundle, &bundle->rays[0].from, &bundle->rays[0].to, &bundle->rays[1].from, &bundle->rays[1].to,
                  &bundle->rays[2].from, &bundle->rays[2].to, &bundle->rays[3].from, &bundle->rays[3].to, 0xF);

    Struct_14115c1f0_ray rays[4];
    for (int i = 0; i < 4; ++i) {
        rays[i].unk20 = 0;
        rays[i].unk24 = 0;
        rays[i].unk40 = 0;
    }

    Struct_14115c1f0_collector collectors[4];
    for (int i = 0; i < 4; ++i) {
        Struct_14115c1f0_collector& c = collectors[i];
        c.vtblBroadPhase = vtbl_141a98828;
        c.vtblKdTree = vtbl_141a98840;
        c.vtblAabbTree = vtbl_141a98868;
        c.vtblAabbTree16 = vtbl_141a98880;
        c.unk70 = 0;
        c.unk78 = 0;
        c.unk80 = 0;
        c.earlyOutHitFraction = 1.0f;
        c.unk2C = 0;
    }

    void* collectorPtrs[4];
    alignas(16) float localFractions[4];
    const uint8_t flag = bundle->unkC4;
    for (int i = 0; i < 4; ++i) {
        Struct_14115c1f0_ray& ray = rays[i];
        Struct_14115c1f0_collector& c = collectors[i];
        ray.from = bundle->rays[i].from;
        ray.to = bundle->rays[i].to;
        ray.unk20 = bundle->rays[i].unk20;
        ray.unk24 = bundle->rays[i].unk24;
        ray.hitResult = bundle->hitResults[i];
        ray.unk38 = 1;
        ray.unk41 = flag;
        c.hitResults = bundle->hitResults[i];
        c.nextHitResult = bundle->hitResults[i];
        c.input = &ray;
        c.originalInput = &ray;
        c.filter = filter;
        collectorPtrs[i] = &c.vtblAabbTree16;
        localFractions[i] = ((const float*)fractions)[i];
    }

    rayBundle.activeRayMask = kActiveRayMaskByCount[bundle->rayCount];
    sub_14113ac50(tree, tree->root, 0, &rayBundle, collectorPtrs, localFractions);

    for (int i = 0; i < 4; ++i)
        bundle->hitCounts[i] = rays[i].hitCount;
    _mm_store_ps((float*)fractions, _mm_load_ps(localFractions));

    // the collectors' destructors, last one first
    for (int i = 3; i >= 0; --i) {
        Struct_14115c1f0_collector& c = collectors[i];
        c.vtblAabbTree16 = vtbl_141a98640;
        c.vtblAabbTree = vtbl_141a98718;
        c.vtblKdTree = vtbl_141a98618;
        c.vtblBroadPhase = vtbl_1419f4ef8;
    }
}
