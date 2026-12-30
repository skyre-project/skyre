// name: StaticAabbTree::CastRayBundleStep  // src: GUESS (confidence: low) (one step of a quantized AABB tree ray walk: leaf hit, child split, or 4-ray bundle cast)
// sub_14115d5b0: tests a set of rays against one node of a quantized AABB tree. At a leaf every hit ray is cast
// into the shape; at an inner node the rays are sorted into the two children. Otherwise they are cast in bundles of four.
#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// the tree; src: SHAPE (unk<offset>)
struct Struct_14115d5b0_tree {
    unsigned char _pad_0[0x20];
    unsigned char nodeStorage[0x20];          // 20  node storage, given to sub_141135e30  src: GUESS (medium)
    __m128 dequantizeOffset;                       // 40  dequantize offset  // src: GUESS (confidence: medium) (subtracted after scaling); name src: GUESS (medium)
    unsigned char _pad_50[0x20];
    __m128 dequantizeScale;  // 70  dequantize scale  // src: GUESS (confidence: medium); name src: GUESS (medium)
};
static_assert(offsetof(Struct_14115d5b0_tree, dequantizeOffset) == 0x40, "tree offset");
static_assert(offsetof(Struct_14115d5b0_tree, dequantizeScale) == 0x70, "tree scale");
static_assert(sizeof(Struct_14115d5b0_tree) == 0x80, "Struct_14115d5b0_tree layout");

// a quantized tree node; src: SHAPE
struct Struct_14115d5b0_node {
    uint16_t boundsMin[3];                  // 00  quantized min  src: GUESS (medium)
    uint16_t boundsMax[3];                  // 06  quantized max  src: GUESS (medium)
    unsigned char _pad_0C[0x4];
    uint16_t firstChild;                     // 10  first child index  src: GUESS (medium)
    uint16_t secondChild;                     // 12  second child index  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    uint16_t flags;  // 18  flags, 0x8000 = leaf  src: GUESS (medium)
    unsigned char _pad_1A[0x6];
};
static_assert(offsetof(Struct_14115d5b0_node, firstChild) == 0x10, "node child");
static_assert(offsetof(Struct_14115d5b0_node, flags) == 0x18, "node flags");
static_assert(sizeof(Struct_14115d5b0_node) == 0x20, "Struct_14115d5b0_node layout");

// a ray: start and inverse direction; src: SHAPE
struct Struct_14115d5b0_ray {
    __m128 origin;                       // 00  origin  src: GUESS (medium)
    __m128 inverseDirection;                       // 10  inverse direction  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115d5b0_ray) == 0x20, "Struct_14115d5b0_ray layout");

// a ray cast command; src: SHAPE
struct Struct_14115d5b0_command {
    unsigned char _pad_0[0x30];
    void* outputBuffer;                        // 30  output buffer  src: GUESS (medium)
    int outputCapacity;                          // 38  output capacity  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char useFixedCollector;  // 40  use a fixed buffer collector  src: GUESS (medium)
    unsigned char _pad_41[0xF];
};
static_assert(offsetof(Struct_14115d5b0_command, useFixedCollector) == 0x40, "command flag");
static_assert(sizeof(Struct_14115d5b0_command) == 0x50, "Struct_14115d5b0_command layout");

// the polymorphic sub-object at +0x18 of a cast slot; src: SHAPE
struct Struct_14115d5b0_castSub {
    void** vtbl;  // 00
};

// a per-ray cast slot; src: SHAPE
struct Struct_14115d5b0_entry {
    unsigned char _pad_0[0x18];
    Struct_14115d5b0_castSub sink;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x60];
    void* collector;  // 80  collector or null  src: GUESS (low)
    unsigned char _pad_88[0x8];
    alignas(16) float unk90[4];  // 90  hit fraction, broadcast
};
static_assert(offsetof(Struct_14115d5b0_entry, sink) == 0x18, "entry sub");
static_assert(offsetof(Struct_14115d5b0_entry, collector) == 0x80, "entry collector");
static_assert(offsetof(Struct_14115d5b0_entry, unk90) == 0x90, "entry fraction");
static_assert(sizeof(Struct_14115d5b0_entry) == 0xA0, "Struct_14115d5b0_entry layout");

// hkpFixedBufferRayHitCollector storage; src: SHAPE (class from HAVOK_SDK vtable, members by use)
struct Struct_14115d5b0_fixedCollector {
    void** vtbl;                        // 00
    float earlyOutHitFraction;                        // 08  early out hit fraction  src: GUESS (medium)
    unsigned char _pad_0C[0x4];
    void* outputBase;                        // 10  output base  src: GUESS (medium)
    void* nextFreeOutput;                        // 18  next free output  src: GUESS (medium)
    int capacity;                          // 20  capacity  src: GUESS (medium)
    int outputCount;                          // 24  number of outputs  src: GUESS (medium)
    uint64_t unk28;                     // 28
};
static_assert(offsetof(Struct_14115d5b0_fixedCollector, unk28) == 0x28, "collector tail");
static_assert(sizeof(Struct_14115d5b0_fixedCollector) == 0x30, "Struct_14115d5b0_fixedCollector layout");
}

extern "C" const Struct_14115d5b0_node* hkAabbTreeNodeManager_getNode_Aabb16_35e30(const void* nodes, unsigned int index);  // 141135e30
extern "C" void sub_14113ac90(Struct_14115d5b0_tree* tree, const Struct_14115d5b0_node* volume, const void* node,
                              __m128* bundle, Struct_14115d5b0_castSub** sinks, float* fractions);
extern "C" void hkpFixedBufferRayHitCollector_addRayHitImplementation(void*, void*, void*);  // 14115ba30
extern "C" void sub_14115cab0(__m128* bundle, const __m128* o0, const __m128* d0, const __m128* o1, const __m128* d1,
                              const __m128* o2, const __m128* d2, const __m128* o3, const __m128* d3, int activeMask);
extern "C" void hkCpuWorldRayCastCollector_init(void* entry, const void* command, void* filter);  // 14115cbb0

extern "C" const __m128 DAT_1419ba670;  // lowest entry fraction
extern "C" const __m128 DAT_141829440;  // highest exit fraction
extern "C" int DAT_1420d2f18[];  // active lane mask by ray count
extern "C" void (*DAT_14333ae70)(void*, void*, void*);
extern "C" void* vtbl_141a987e8[];  // hkpFixedBufferRayHitCollector

namespace {
__forceinline __m128 Dequantize(const uint16_t* q, const Struct_14115d5b0_tree* tree) {
    const __m128 x = _mm_cvtepi32_ps(_mm_cvtsi32_si128(q[0] << 15));
    const __m128 y = _mm_cvtepi32_ps(_mm_cvtsi32_si128(q[1] << 15));
    const __m128 z = _mm_cvtepi32_ps(_mm_cvtsi32_si128(q[2] << 15));
    const __m128 v = _mm_unpacklo_ps(_mm_unpacklo_ps(x, z), _mm_unpacklo_ps(y, _mm_setzero_ps()));
    return _mm_sub_ps(_mm_mul_ps(v, tree->dequantizeScale), tree->dequantizeOffset);
}

__forceinline bool RayHitsBox(__m128 boxMin, __m128 boxMax, const Struct_14115d5b0_ray* ray) {
    const __m128 t1 = _mm_mul_ps(_mm_sub_ps(boxMax, ray->origin), ray->inverseDirection);
    const __m128 t2 = _mm_mul_ps(_mm_sub_ps(boxMin, ray->origin), ray->inverseDirection);
    const __m128 tNear = _mm_min_ps(t1, t2);
    const __m128 tFar = _mm_max_ps(t1, t2);
    const __m128 enter = _mm_max_ps(_mm_max_ps(tNear, kVec4_Zero_copy2),
                                    _mm_max_ps(_mm_shuffle_ps(tNear, tNear, 0x55), _mm_shuffle_ps(tNear, tNear, 0xAA)));
    const __m128 leave = _mm_min_ps(_mm_min_ps(tFar, kVec4_1),
                                    _mm_min_ps(_mm_shuffle_ps(tFar, tFar, 0x55), _mm_shuffle_ps(tFar, tFar, 0xAA)));
    return (_mm_movemask_ps(_mm_cmplt_ps(enter, leave)) & 1) != 0;
}

__forceinline void CopyNode(Struct_14115d5b0_node* dst, const Struct_14115d5b0_node* src) {
    _mm_storeu_ps(reinterpret_cast<float*>(dst), _mm_loadu_ps(reinterpret_cast<const float*>(src)));
    _mm_storeu_ps(reinterpret_cast<float*>(dst) + 4, _mm_loadu_ps(reinterpret_cast<const float*>(src) + 4));
}

__forceinline Struct_14115d5b0_castSub* SinkOf(Struct_14115d5b0_entry* entry) {
    return entry ? &entry->sink : nullptr;
}
}

extern "C" void sub_14115d5b0(Struct_14115d5b0_tree* tree /* src: GUESS (high) */,
                              const Struct_14115d5b0_node* volume /* src: GUESS (high) */,
                              const void* node /* src: GUESS (medium) */,
                              const Struct_14115d5b0_ray* rays /* src: GUESS (high) */,
                              Struct_14115d5b0_entry* collectors /* src: GUESS (medium) */,
                              Struct_14115d5b0_fixedCollector* scratch /* src: GUESS (medium) */,
                              const Struct_14115d5b0_command* commands /* src: GUESS (medium) */,
                              void* filter /* src: GUESS (low) */,
                              float* fractions /* src: GUESS (high) */,
                              const int* rayIndices /* src: GUESS (high) */,
                              int count /* src: GUESS (high) */,
                              int depthBudget /* src: GUESS (low) */,
                              int leftCapacity /* src: GUESS (medium) */,
                              int rightCapacity /* src: GUESS (medium) */,
                              int* leftRays /* src: GUESS (high) */,
                              int* numLeftRays /* src: GUESS (high) */,
                              int* rightRays /* src: GUESS (high) */,
                              int* numRightRays /* src: GUESS (high) */,
                              Struct_14115d5b0_node* leftNode /* src: GUESS (high) */,
                              Struct_14115d5b0_node* rightNode /* src: GUESS (high) */) {
    *numRightRays = 0;
    *numLeftRays = 0;

    if (volume->flags & 0x8000) {
        // Leaf: cast every ray that enters its box into the shape.
        const __m128 boxMin = Dequantize(volume->boundsMin, tree);
        const __m128 boxMax = Dequantize(volume->boundsMax, tree);
        for (long long i = 0; i < count; ++i) {
            const int ray = rayIndices[i];
            if (!RayHitsBox(boxMin, boxMax, &rays[ray]))
                continue;
            hkCpuWorldRayCastCollector_init(collectors, &commands[ray], filter);
            Struct_14115d5b0_castSub* sink = &collectors->sink;
            reinterpret_cast<void (*)(void*, const void*)>(sink->vtbl[1])(sink, volume);
        }
        return;
    }

    if (leftCapacity >= count && rightCapacity >= count && depthBudget >= 2 && count > 4) {
        // Split the rays between the two children.
        const Struct_14115d5b0_node* second = hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodeStorage, volume->secondChild);
        const Struct_14115d5b0_node* first = hkAabbTreeNodeManager_getNode_Aabb16_35e30(tree->nodeStorage, volume->firstChild);
        CopyNode(leftNode, first);
        CopyNode(rightNode, second);
        const __m128 leftMin = Dequantize(leftNode->boundsMin, tree);
        const __m128 leftMax = Dequantize(leftNode->boundsMax, tree);
        const __m128 rightMin = Dequantize(rightNode->boundsMin, tree);
        const __m128 rightMax = Dequantize(rightNode->boundsMax, tree);
        for (long long i = 0; i < count; ++i) {
            const int ray = rayIndices[i];
            if (RayHitsBox(leftMin, leftMax, &rays[ray])) {
                *leftRays++ = ray;
                ++*numLeftRays;
            }
            if (RayHitsBox(rightMin, rightMax, &rays[ray])) {
                *rightRays++ = ray;
                ++*numRightRays;
            }
        }
        return;
    }

    // Cast the rays in bundles of four.
    int rayIdx[4] = {0, 0, 0, 0};
    float groupFractions[4];
    alignas(16) __m128 bundle[7];
    int remaining = count;
    const int groups = (count + 3) >> 2;
    for (int g = 0; g < groups; ++g, remaining -= 4) {
        const int n = remaining < 4 ? remaining : 4;
        for (int k = 0; k < n; ++k) {
            const int ray = rayIndices[g * 4 + k];
            rayIdx[k] = ray;
            Struct_14115d5b0_entry* entry = &collectors[k];
            const Struct_14115d5b0_command* command = &commands[ray];
            hkCpuWorldRayCastCollector_init(entry, command, filter);
            _mm_store_ps(entry->unk90, _mm_set1_ps(fractions[ray]));
            groupFractions[k] = fractions[ray];
            if (command->useFixedCollector) {
                Struct_14115d5b0_fixedCollector* collector = &scratch[k];
                if (collector) {
                    collector->vtbl = vtbl_141a987e8;
                    collector->outputBase = command->outputBuffer;
                    collector->nextFreeOutput = command->outputBuffer;
                    collector->earlyOutHitFraction = 1.0f;
                    collector->capacity = command->outputCapacity;
                    collector->outputCount = 0;
                    collector->unk28 = 0;
                }
                entry->collector = collector;
                g_FixedBufferRayHitCollectorAddRayHitCallbackFunc = hkpFixedBufferRayHitCollector_addRayHitImplementation;
            } else {
                entry->collector = nullptr;
            }
        }

        sub_14115cab0(bundle,
                      &rays[rayIdx[0]].origin, &rays[rayIdx[0]].inverseDirection,
                      &rays[rayIdx[1]].origin, &rays[rayIdx[1]].inverseDirection,
                      &rays[rayIdx[2]].origin, &rays[rayIdx[2]].inverseDirection,
                      &rays[rayIdx[3]].origin, &rays[rayIdx[3]].inverseDirection,
                      kActiveRayMaskByCount[n]);

        Struct_14115d5b0_castSub* sinks[4];
        sinks[0] = SinkOf(&collectors[0]);
        sinks[1] = SinkOf(&collectors[1]);
        sinks[2] = SinkOf(&collectors[2]);
        sinks[3] = SinkOf(&collectors[3]);
        sub_14113ac90(tree, volume, node, bundle, sinks, groupFractions);

        for (long long k = 0; k < n; ++k)
            fractions[rayIdx[k]] = collectors[k].unk90[0];
    }
}
