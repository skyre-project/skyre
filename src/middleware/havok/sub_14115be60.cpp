// name: hkTreeRayCastJobUtil::castRayBundleKdTree  // src: LE_MAP (matched by reading the code, confidence: high: casts a bundle of rays through the k-d tree with a collector)
// sub_14115be60: casts a bundle of up to four rays through a kd-tree. Copies the rays and their current hits into a local query,
// runs the cast with a bundle cast collector, writes the hits back and hands the hit fractions out through the collector.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"

namespace {
// one ray of the bundle, laid out like hkpWorldRayCastInput; src: SHAPE (0x30 stride, enable byte at +0x20, filter info at +0x24)
struct alignas(16) Struct_14115be60_ray {
    __m128 from;                        // 00  // src: GUESS (confidence: medium)
    __m128 to;                          // 10  // src: GUESS (confidence: medium)
    unsigned char enableFilter;         // 20  // src: GUESS (confidence: medium) (reset to 0 like hkpWorldRayCastInput)
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;  // 24  // src: GUESS (confidence: medium)
    unsigned char _pad_28[0x8];
};
static_assert(sizeof(Struct_14115be60_ray) == 0x30, "Struct_14115be60_ray layout");
static_assert(offsetof(Struct_14115be60_ray, enableFilter) == 0x20, "ray enableFilter");
static_assert(offsetof(Struct_14115be60_ray, filterInfo) == 0x24, "ray filterInfo");

// one hit, laid out like hkpWorldRayCastOutput; src: SHAPE (0x60 stride, fields as reset and copied here)
struct alignas(16) Struct_14115be60_hit {
    __m128 normal;                      // 00  // src: GUESS (confidence: medium)
    float hitFraction;                  // 10  // src: GUESS (confidence: high) (reset to 1.0)
    int extraInfo;                      // 14  // src: GUESS (confidence: medium) (reset to -1)
    int pad0;                           // 18  // src: GUESS (confidence: low) (reset to -1)
    int pad1;                           // 1C
    unsigned int shapeKeys[8];          // 20  // src: GUESS (confidence: medium) (first reset to -1)
    int shapeKeyIndex;                  // 40  // src: GUESS (confidence: medium) (reset to 0)
    unsigned char _pad_44[0xC];
    void* rootCollidable;  // 50  // src: GUESS (confidence: medium) (reset to null)
    unsigned char _pad_58[0x8];
};
static_assert(sizeof(Struct_14115be60_hit) == 0x60, "Struct_14115be60_hit layout");
static_assert(offsetof(Struct_14115be60_hit, shapeKeyIndex) == 0x40, "hit shapeKeyIndex");
static_assert(offsetof(Struct_14115be60_hit, rootCollidable) == 0x50, "hit rootCollidable");

// the bundle command the caller passes; src: SHAPE (known prefix only)
struct Struct_14115be60_bundle {
    Struct_14115be60_ray rays[4];       // 00
    int count;                          // C0  // src: GUESS (confidence: high) (loop bound of every ray loop)
    unsigned char unkC4;                // C4
    unsigned char _pad_C5[0x3];
    Struct_14115be60_hit* hitOutputs[4];  // C8  // src: GUESS (confidence: medium) (copied in and out per ray)
    unsigned char _pad_E8[0x8];
    unsigned int unkF0[4];  // F0
};
static_assert(sizeof(Struct_14115be60_bundle) == 0x100, "Struct_14115be60_bundle layout");
static_assert(offsetof(Struct_14115be60_bundle, count) == 0xC0, "bundle count");
static_assert(offsetof(Struct_14115be60_bundle, hitOutputs) == 0xC8, "bundle hitOutputs");
static_assert(offsetof(Struct_14115be60_bundle, unkF0) == 0xF0, "bundle unkF0");

// hkKdTreeCpuBroadphaseBundleCastCollector as this function fills it; src: SHAPE (constructed by sub_141166360)
struct alignas(16) Struct_14115be60_collector {
    unsigned char _pad_0[0x8];
    void* filter;                       // 08  // src: GUESS (confidence: medium)
    Struct_14115be60_bundle* bundle;    // 10  // src: GUESS (confidence: medium)
    void* query;                        // 18  // src: GUESS (confidence: medium)
    unsigned char _pad_20[0x60];
    unsigned int filterInfo;  // 80  // src: GUESS (confidence: low) (first ray's filter info)
    unsigned char _pad_84[0xC];
    unsigned int unk90[4];  // 90
};
static_assert(sizeof(Struct_14115be60_collector) == 0xA0, "Struct_14115be60_collector layout");
static_assert(offsetof(Struct_14115be60_collector, filterInfo) == 0x80, "collector filterInfo");
static_assert(offsetof(Struct_14115be60_collector, unk90) == 0x90, "collector unk90");

// the local ray query the collector points at; src: SHAPE
struct alignas(16) Struct_14115be60_query {
    Struct_14115be60_ray rays[4];       // 000
    unsigned char unkC0;                // 0C0
    unsigned char _pad_C1[0x7];
    Struct_14115be60_hit* hits;          // 0C8  // src: GUESS (confidence: medium)
    unsigned int unkD0[4];               // 0D0
    __m128 boundsB[3];                   // 0E0  // src: GUESS (confidence: low) (third output of sub_14115bc40)
    __m128 boundsA[3];                   // 110  // src: GUESS (confidence: low) (second output of sub_14115bc40)
    Struct_14115be60_hit hitStorage[4];  // 140
};
static_assert(sizeof(Struct_14115be60_query) == 0x2C0, "Struct_14115be60_query layout");
static_assert(offsetof(Struct_14115be60_query, hits) == 0xC8, "query hits");
static_assert(offsetof(Struct_14115be60_query, hitStorage) == 0x140, "query hitStorage");

// the stack frame: collector directly followed by the query; src: SHAPE
struct alignas(16) Struct_14115be60_frame {
    Struct_14115be60_collector collector;  // 000
    Struct_14115be60_query query;          // 0A0
};
static_assert(sizeof(Struct_14115be60_frame) == 0x360, "Struct_14115be60_frame layout");

static __forceinline void CopyHit(Struct_14115be60_hit* to, const Struct_14115be60_hit* from) {
    to->normal = from->normal;
    to->hitFraction = from->hitFraction;
    to->extraInfo = from->extraInfo;
    to->pad0 = from->pad0;
    to->pad1 = from->pad1;
    for (int k = 0; k < 8; ++k)
        to->shapeKeys[k] = from->shapeKeys[k];
    to->shapeKeyIndex = from->shapeKeyIndex;
    to->rootCollidable = from->rootCollidable;
}
}  // namespace

extern "C" void hkKdTreeCpuBroadphaseBundleCastCollector_ctor(Struct_14115be60_collector* self);  // 141166360
extern "C" void TransposeRayBundle(Struct_14115be60_bundle* bundle, __m128* boundsA, __m128* boundsB);  // 14115bc40
extern "C" void sub_1411655d0(char* result, void* kdTree, __m128* boundsA, __m128* boundsB,
                              Struct_14115be60_collector* collector, int mode);
extern "C" void hkKdTreeCpuBroadphaseBundleCastCollector_getHitFractions(Struct_14115be60_collector* self, float* fractions);  // 141166a60

extern "C" int DAT_1420d2f18[];  // per ray count: the cast mode

extern "C" void sub_14115be60(void* kdTree /* src: GUESS (high) */, Struct_14115be60_bundle* bundle /* src: GUESS (high) */,
                              void* filter /* src: GUESS (medium) */, float* fractions /* src: GUESS (medium) */) {
    if (!kdTree)
        return;

    Struct_14115be60_frame frame;
    Struct_14115be60_query& query = frame.query;
    Struct_14115be60_collector& collector = frame.collector;

    for (int i = 0; i < 4; ++i) {
        Struct_14115be60_hit& hit = query.hitStorage[i];
        hit.hitFraction = 1.0f;
        hit.extraInfo = -1;
        hit.pad0 = -1;
        hit.shapeKeyIndex = 0;
        hit.shapeKeys[0] = 0xFFFFFFFFu;
        hit.rootCollidable = nullptr;
    }
    const int count = bundle->count;
    for (int i = 0; i < count; ++i)
        CopyHit(&query.hitStorage[i], bundle->hitOutputs[i]);

    for (int i = 0; i < 4; ++i) {
        query.rays[i].enableFilter = 0;
        query.rays[i].filterInfo = 0;
    }
    query.unkC0 = bundle->unkC4;
    query.hits = query.hitStorage;

    for (int i = 0; i < bundle->count; ++i) {
        Struct_14115be60_ray& ray = query.rays[i];
        const Struct_14115be60_ray& source = bundle->rays[i];
        ray.enableFilter = source.enableFilter;
        ray.filterInfo = source.filterInfo;
        ray.from = source.from;
        ray.to = source.to;
        query.hits[i].hitFraction = fractions[i];
        query.unkD0[i] = bundle->unkF0[i];
    }

    hkKdTreeCpuBroadphaseBundleCastCollector_ctor(&collector);
    collector.filter = filter;
    collector.bundle = bundle;
    collector.query = &query;
    collector.filterInfo = bundle->rays[0].filterInfo;
    collector.unk90[0] = bundle->unkF0[0];
    collector.unk90[1] = bundle->unkF0[1];
    collector.unk90[2] = bundle->unkF0[2];
    collector.unk90[3] = bundle->unkF0[3];

    TransposeRayBundle(bundle, query.boundsA, query.boundsB);
    char castResult;  // hkBool returned through a hidden pointer, unused
    sub_1411655d0(&castResult, kdTree, query.boundsA, query.boundsB, &collector, kActiveRayMaskByCount[bundle->count]);

    for (int i = 0; i < bundle->count; ++i) {
        CopyHit(bundle->hitOutputs[i], &query.hitStorage[i]);
        bundle->unkF0[i] = query.unkD0[i];
    }

    hkKdTreeCpuBroadphaseBundleCastCollector_getHitFractions(&collector, fractions);
}
