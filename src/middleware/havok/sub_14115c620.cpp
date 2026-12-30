// name: hkCpuWorldRayCastJob::castRayBundleAabbTree16  // src: GUESS (confidence: low) (builds four hkCpuWorldRayCastCollector on the stack and runs one ray bundle through an AABB tree; RTTI vtables hkCpuWorldRayCastCollector / hkAabbTreeQueryUtils<hkAabbTreeAabb16>::Collector)
// sub_14115c620: casts the four rays of a bundle command against an AABB tree at once. It runs one ray command and one
// collector per ray, then writes back the hit counts and the closest hit fractions.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"

namespace {
// one ray of the bundle command, 0x30 bytes; src: SHAPE (hkpWorldRayCastInput-like: from, to, flag, filter info)
struct Struct_14115c620_rayInput {
    __m128 from;                                // 00  // src: GUESS (confidence: high) (first point of the ray)
    __m128 to;                                  // 10  // src: GUESS (confidence: high) (second point of the ray)
    unsigned char enableShapeCollectionFilter;  // 20  // src: GUESS (confidence: medium) (hkpWorldRayCastInput layout)
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;            // 24  // src: GUESS (confidence: medium) (hkpWorldRayCastInput layout)
    unsigned long long userData;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14115c620_rayInput) == 0x30, "Struct_14115c620_rayInput layout");

// the bundle command; src: SHAPE (hkpWorldRayCastBundleCommand-like)
struct Struct_14115c620_bundle {
    Struct_14115c620_rayInput rays[4];  // 00
    int numActiveRays;                  // C0  // src: GUESS (confidence: medium) (index into the active-ray mask table)
    unsigned char stopAfterFirstHit;    // C4  // src: GUESS (confidence: low) (copied to every ray command +0x41)
    unsigned char _pad_c5[0x3];
    void* results[4];  // C8  // src: GUESS (confidence: medium) (output buffer of each ray)
    unsigned char _pad_e8[0x8];
    int numResultsOut[4];  // F0  // src: GUESS (confidence: medium) (hit count of each ray, written back)
};
static_assert(sizeof(Struct_14115c620_bundle) == 0x100, "Struct_14115c620_bundle layout");
static_assert(offsetof(Struct_14115c620_bundle, numActiveRays) == 0xC0, "numActiveRays");
static_assert(offsetof(Struct_14115c620_bundle, results) == 0xC8, "results");
static_assert(offsetof(Struct_14115c620_bundle, numResultsOut) == 0xF0, "numResultsOut");

// one single-ray command built on the stack, 0x50 bytes; src: SHAPE (hkpWorldRayCastCommand-like)
struct Struct_14115c620_command {
    __m128 from;                                // 00
    __m128 to;                                  // 10
    unsigned char enableShapeCollectionFilter;  // 20
    unsigned char _pad_21[0x3];
    unsigned int filterInfo;            // 24
    unsigned long long userData;           // 28  src: GUESS (low)
    void* results;                      // 30  // src: GUESS (confidence: medium)
    int resultsCapacity;                // 38  // src: GUESS (confidence: medium) (always 1)
    int numResultsOut;                  // 3C  // src: GUESS (confidence: medium) (read back into the bundle)
    unsigned char useCollector;         // 40  // src: GUESS (confidence: low)
    unsigned char stopAfterFirstHit;    // 41  // src: GUESS (confidence: low)
    unsigned char _pad_42[0xE];
};
static_assert(sizeof(Struct_14115c620_command) == 0x50, "Struct_14115c620_command layout");
static_assert(offsetof(Struct_14115c620_command, numResultsOut) == 0x3C, "numResultsOut");

// hkCpuWorldRayCastCollector on the stack, 0xA0 bytes, four base vtables; src: SHAPE
struct Struct_14115c620_collector {
    const void* vtbl00;                 // 00  hkpBroadPhaseCastCollector base
    const void* vtbl08;                 // 08  hkKdTreeCastCollector base
    const void* vtbl10;                 // 10  hkAabbTreeQueryUtils<hkAabbTreeAabb>::Collector base (passed to the query)
    const void* vtbl18;                 // 18  hkAabbTreeQueryUtils<hkAabbTreeAabb16>::Collector base
    void* filter;                       // 20  // src: GUESS (confidence: medium) (the caller's filter)
    float hitFraction;                  // 28  // src: GUESS (confidence: medium) (starts at 1.0)
    unsigned char hasHit;                // 2C  src: GUESS (low)
    unsigned char _pad_2d[0x3];
    void* command30;                    // 30
    void* command38;                    // 38
    void* results40;                    // 40
    void* results48;                    // 48
    unsigned char _pad_50[0x20];
    unsigned int unk70;  // 70
    unsigned char _pad_74[0x4];
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x18];
};
static_assert(sizeof(Struct_14115c620_collector) == 0xA0, "Struct_14115c620_collector layout");
static_assert(offsetof(Struct_14115c620_collector, unk70) == 0x70, "unk70");

// the four rays in transposed form, 0x70 bytes; src: SHAPE (hkcdRayBundle-like: start, end, active mask at +0x60)
struct alignas(16) Struct_14115c620_rayBundle {
    unsigned char _pad_0[0x60];
    int activeRays;  // 60  // src: GUESS (confidence: medium) (mask from the table)
    unsigned char _pad_64[0xC];
};
static_assert(sizeof(Struct_14115c620_rayBundle) == 0x70, "Struct_14115c620_rayBundle layout");

// the tree object; src: SHAPE
struct Struct_14115c620_tree {
    unsigned char _pad_0[0x10];
    void* rootNode;  // 10  // src: GUESS (confidence: low) (root passed to the query); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14115c620_tree) == 0x18, "Struct_14115c620_tree layout");
}

extern "C" void sub_1411387a0(Struct_14115c620_rayBundle* out, const __m128* from0, const __m128* to0, const __m128* from1,
                              const __m128* to1, const __m128* from2, const __m128* to2, const __m128* from3,
                              const __m128* to3, int mask);
extern "C" void sub_14113ac70(Struct_14115c620_tree* tree, void* root, void* zero, Struct_14115c620_rayBundle* rays,
                              void** collectors, float* fractions);

extern "C" int DAT_1420d2f18[];
extern "C" void* vtbl_141a98828[];
extern "C" void* vtbl_141a98840[];
extern "C" void* vtbl_141a98868[];
extern "C" void* vtbl_141a98880[];
extern "C" void* vtbl_141a98640[];
extern "C" void* vtbl_141a98718[];
extern "C" void* vtbl_141a98618[];
extern "C" void* vtbl_1419f4ef8[];

extern "C" void sub_14115c620(Struct_14115c620_tree* tree /* src: GUESS (high) */,
                              Struct_14115c620_bundle* bundle /* src: GUESS (high) */,
                              void* filter /* src: GUESS (medium) */,
                              __m128* fractions /* src: GUESS (high) */,
                              void* unused5 /* src: GUESS (low) */, void* unused6 /* src: GUESS (low) */,
                              void* unused7 /* src: GUESS (low) */, void* unused8 /* src: GUESS (low) */,
                              void* unused9 /* src: GUESS (low) */) {
    if (!tree)
        return;

    Struct_14115c620_rayBundle rays;
    sub_1411387a0(&rays, &bundle->rays[0].from, &bundle->rays[0].to, &bundle->rays[1].from, &bundle->rays[1].to,
                  &bundle->rays[2].from, &bundle->rays[2].to, &bundle->rays[3].from, &bundle->rays[3].to, 0xF);

    Struct_14115c620_command commands[4];
    for (int i = 0; i < 4; ++i) {
        commands[i].enableShapeCollectionFilter = 0;
        commands[i].filterInfo = 0;
        commands[i].useCollector = 0;
        commands[i].stopAfterFirstHit = 0;
    }

    Struct_14115c620_collector collectors[4];
    for (int i = 0; i < 4; ++i) {
        collectors[i].vtbl00 = vtbl_141a98828;
        collectors[i].vtbl08 = vtbl_141a98840;
        collectors[i].vtbl10 = vtbl_141a98868;
        collectors[i].vtbl18 = vtbl_141a98880;
        collectors[i].unk70 = 0;
        collectors[i].unk78 = 0;
        collectors[i].unk80 = 0;
        collectors[i].hitFraction = 1.0f;
        collectors[i].hasHit = 0;
    }

    void* castCollectors[4];
    for (int i = 0; i < 4; ++i) {
        const Struct_14115c620_rayInput& ray = bundle->rays[i];
        Struct_14115c620_command& command = commands[i];
        Struct_14115c620_collector& collector = collectors[i];
        command.from = ray.from;
        command.to = ray.to;
        command.enableShapeCollectionFilter = ray.enableShapeCollectionFilter;
        command.filterInfo = ray.filterInfo;
        command.results = bundle->results[i];
        command.resultsCapacity = 1;
        command.numResultsOut = 0;
        command.stopAfterFirstHit = bundle->stopAfterFirstHit;
        collector.filter = filter;
        collector.command38 = &command;
        collector.command30 = &command;
        collector.results40 = bundle->results[i];
        collector.results48 = bundle->results[i];
        castCollectors[i] = &collector.vtbl10;
    }

    const float* inFractions = reinterpret_cast<const float*>(fractions);
    alignas(16) float hitFractions[4];
    hitFractions[0] = inFractions[0];
    hitFractions[1] = inFractions[1];
    hitFractions[2] = inFractions[2];
    hitFractions[3] = inFractions[3];

    rays.activeRays = kActiveRayMaskByCount[bundle->numActiveRays];
    sub_14113ac70(tree, tree->rootNode, nullptr, &rays, castCollectors, hitFractions);

    for (int i = 0; i < 4; ++i)
        bundle->numResultsOut[i] = commands[i].numResultsOut;
    _mm_store_ps(reinterpret_cast<float*>(fractions),
                 _mm_setr_ps(hitFractions[0], hitFractions[1], hitFractions[2], hitFractions[3]));

    // inline destructors of the collectors, last first
    for (int i = 3; i >= 0; --i) {
        collectors[i].vtbl18 = vtbl_141a98640;
        collectors[i].vtbl10 = vtbl_141a98718;
        collectors[i].vtbl08 = vtbl_141a98618;
        collectors[i].vtbl00 = vtbl_1419f4ef8;
    }
}
