// name: TreeRayCaster::CastRaysAtNode  // src: GUESS (confidence: low) (called per tree node by sub_14115d0b0; clips a list of rays against node boxes and either splits them to the children, hands them one by one to a leaf, or casts them as bundles of four)
// sub_14115dd90: for one node of a ray-cast tree. At a leaf it casts every ray that hits the node box one by one. When the
// rays are many it splits them by the two child boxes. Otherwise it packs them in fours and casts them as a bundle.
#include <cstddef>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// a tree node: box plus child indices and flags; src: SHAPE (unk<offset>)
struct alignas(16) Struct_14115dd90_node {
    __m128 boxMin;                      // 00  // src: GUESS (confidence: high) (first slab plane of the box test)
    __m128 boxMax;                      // 10  // src: GUESS (confidence: high) (second slab plane of the box test)
    union {
        unsigned int childIndices;             // 20  (both child indices together)  src: GUESS (medium)
        unsigned short child[2];        // 20  // src: GUESS (confidence: medium) (passed to the node lookup)
        unsigned long long unk20q;      // 20
    };
    unsigned short parentAndLeafFlag;               // 28  bit 15 = leaf  // src: GUESS (confidence: medium); name src: GUESS (medium)
    unsigned short escapeIndex;               // 2A  src: GUESS (low)
};
static_assert(sizeof(Struct_14115dd90_node) == 0x30, "Struct_14115dd90_node layout");
static_assert(offsetof(Struct_14115dd90_node, parentAndLeafFlag) == 0x28, "Struct_14115dd90_node unk28");

// the tree; only the node storage at +0x20 is used; src: SHAPE (unk<offset>)
struct Struct_14115dd90_tree {
    unsigned char _pad_0[0x20];
    void* nodeManager;  // 20  node storage, given to sub_141135e70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14115dd90_tree) == 0x28, "Struct_14115dd90_tree layout");

// one ray: origin and inverse direction; src: SHAPE
struct alignas(16) Struct_14115dd90_ray {
    __m128 origin;                      // 00  // src: GUESS (confidence: medium)
    __m128 invDir;                      // 10  // src: GUESS (confidence: medium) (multiplied in the slab test)
};
static_assert(sizeof(Struct_14115dd90_ray) == 0x20, "Struct_14115dd90_ray layout");

// one ray-cast command; src: SHAPE (unk<offset>)
struct Struct_14115dd90_command {
    unsigned char _pad_0[0x30];
    void* buffer;                        // 30  result buffer  src: GUESS (low)
    int capacity;                          // 38  result capacity  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char useFixedCollector;  // 40  use a fixed-buffer collector  src: GUESS (medium)
    unsigned char _pad_41[0xF];
};
static_assert(sizeof(Struct_14115dd90_command) == 0x50, "Struct_14115dd90_command layout");
static_assert(offsetof(Struct_14115dd90_command, useFixedCollector) == 0x40, "Struct_14115dd90_command unk40");

// a per-ray query slot; holds an embedded collector with a vtable at +0x10; src: SHAPE (unk<offset>)
struct alignas(16) Struct_14115dd90_query {
    unsigned char _pad_0[0x10];
    void** unk10;  // 10  vtable of the embedded collector
    unsigned char _pad_18[0x68];
    void* collector;  // 80  hit collector  src: GUESS (low)
    unsigned char _pad_88[0x8];
    alignas(16) float unk90[4];  // 90  hit fraction, splatted
};
static_assert(sizeof(Struct_14115dd90_query) == 0xA0, "Struct_14115dd90_query layout");
static_assert(offsetof(Struct_14115dd90_query, collector) == 0x80, "Struct_14115dd90_query unk80");
static_assert(offsetof(Struct_14115dd90_query, unk90) == 0x90, "Struct_14115dd90_query unk90");

// hkpFixedBufferRayHitCollector as built here; src: SHAPE (unk<offset>)
struct Struct_14115dd90_fixedCollector {
    void** vtbl;                        // 00
    float earlyOutFraction;                        // 08  early out fraction  src: GUESS (medium)
    unsigned char _pad_0C[0x4];
    void* hitBuffer;                        // 10  output base  src: GUESS (medium)
    void* nextFreeOutput;                        // 18  next free output  src: GUESS (medium)
    int capacity;                          // 20  capacity  src: GUESS (low)
    int outputCount;                          // 24  output count  src: GUESS (medium)
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_14115dd90_fixedCollector) == 0x30, "Struct_14115dd90_fixedCollector layout");

// four rays transposed for a bundle cast; src: SHAPE
struct alignas(16) Struct_14115dd90_bundle {
    __m128 unk00[7];
};
static_assert(sizeof(Struct_14115dd90_bundle) == 0x70, "Struct_14115dd90_bundle layout");
}

extern "C" void* hkAabbTreeNodeManager_getNode_Size48(void* nodes, unsigned int index);  // 141135e70
extern "C" void sub_14113b210(Struct_14115dd90_tree* tree, Struct_14115dd90_node* node, void* nodeData,
                              Struct_14115dd90_bundle* bundle, void** collectors, float* fractions);
extern "C" void hkpFixedBufferRayHitCollector_addRayHitImplementation(void*, void*, void*);  // 14115ba30
extern "C" void sub_14115cab0(Struct_14115dd90_bundle* out, const __m128* origin0, const __m128* dir0,
                              const __m128* origin1, const __m128* dir1, const __m128* origin2, const __m128* dir2,
                              const __m128* origin3, const __m128* dir3, int mask);
extern "C" void hkCpuWorldRayCastCollector_init(Struct_14115dd90_query* query, Struct_14115dd90_command* command, void* filter);  // 14115cbb0

extern "C" __m128 DAT_1419ba670;  // earliest hit (lower clamp)
extern "C" __m128 DAT_141829440;  // latest hit (upper clamp)
extern "C" int DAT_1420d2f18[];  // lane mask by ray count
extern "C" void* vtbl_141a987e8[];  // hkpFixedBufferRayHitCollector
extern "C" void (*DAT_14333ae70)(void*, void*, void*);

namespace {

static __forceinline bool RayHitsBox(__m128 boxMin, __m128 boxMax, const Struct_14115dd90_ray* ray) {
    const __m128 t1 = _mm_mul_ps(_mm_sub_ps(boxMin, ray->origin), ray->invDir);
    const __m128 t2 = _mm_mul_ps(_mm_sub_ps(boxMax, ray->origin), ray->invDir);
    const __m128 tNear = _mm_min_ps(t1, t2);
    const __m128 tFar = _mm_max_ps(t1, t2);
    const __m128 enter = _mm_max_ps(_mm_max_ps(tNear, kVec4_Zero_copy2),
                                    _mm_max_ps(_mm_shuffle_ps(tNear, tNear, 0x55), _mm_shuffle_ps(tNear, tNear, 0xAA)));
    const __m128 leave = _mm_min_ps(_mm_min_ps(tFar, kVec4_1),
                                    _mm_min_ps(_mm_shuffle_ps(tFar, tFar, 0x55), _mm_shuffle_ps(tFar, tFar, 0xAA)));
    return (_mm_movemask_ps(_mm_cmplt_ps(enter, leave)) & 1) != 0;
}

static __forceinline void CopyNode(Struct_14115dd90_node* dst, const Struct_14115dd90_node* src) {
    dst->boxMin = src->boxMin;
    dst->boxMax = src->boxMax;
    dst->childIndices = src->childIndices;
    dst->unk20q = src->unk20q;
    dst->parentAndLeafFlag = src->parentAndLeafFlag;
    dst->escapeIndex = src->escapeIndex;
}

static __forceinline void* HitCollectorOf(Struct_14115dd90_query* query) {
    return query ? (void*)&query->unk10 : nullptr;
}

}  // namespace

extern "C" void sub_14115dd90(Struct_14115dd90_tree* tree /* src: GUESS (high) */,
                              Struct_14115dd90_node* node /* src: GUESS (high) */,
                              void* nodeData /* src: GUESS (medium) */,
                              const Struct_14115dd90_ray* rays /* src: GUESS (high) */,
                              Struct_14115dd90_query* queries /* src: GUESS (medium) */,
                              Struct_14115dd90_fixedCollector* scratch /* src: GUESS (medium) */,
                              Struct_14115dd90_command* commands /* src: GUESS (high) */,
                              void* filter /* src: GUESS (medium) */,
                              float* fractions /* src: GUESS (high) */,
                              const int* indices /* src: GUESS (high) */,
                              int count /* src: GUESS (high) */,
                              int minBundleRays /* src: GUESS (low) */,
                              int capacityA /* src: GUESS (low) */,
                              int capacityB /* src: GUESS (low) */,
                              int* outA /* src: GUESS (high) */,
                              int* countA /* src: GUESS (high) */,
                              int* outB /* src: GUESS (high) */,
                              int* countB /* src: GUESS (high) */,
                              Struct_14115dd90_node* childA /* src: GUESS (high) */,
                              Struct_14115dd90_node* childB /* src: GUESS (high) */) {
    *countB = 0;
    *countA = 0;

    if (node->parentAndLeafFlag & 0x8000) {
        // Leaf: cast every ray that reaches the box one by one.
        const __m128 boxMin = node->boxMin;
        const __m128 boxMax = node->boxMax;
        for (long long i = 0; i < count; ++i) {
            const int idx = indices[i];
            if (RayHitsBox(boxMin, boxMax, &rays[idx])) {
                hkCpuWorldRayCastCollector_init(queries, &commands[idx], filter);
                ((void (*)(void*, Struct_14115dd90_node*))queries->unk10[1])(&queries->unk10, node);
            }
        }
        return;
    }

    if (capacityA < count || capacityB < count || minBundleRays < 2 || count <= 4) {
        // Cast the rays in bundles of four.
        int batchIndex[4] = {0, 0, 0, 0};
        float batchFraction[4];
        void* collectors[4];
        Struct_14115dd90_bundle bundle;
        int remaining = count;
        const int batches = (count + 3) >> 2;
        const int* batchSource = indices;
        for (int batch = 0; batch < batches; ++batch, batchSource += 4) {
            const int n = remaining < 4 ? remaining : 4;
            for (int j = 0; j < n; ++j) {
                const int idx = batchSource[j];
                batchIndex[j] = idx;
                Struct_14115dd90_command* command = &commands[idx];
                Struct_14115dd90_query* query = &queries[j];
                hkCpuWorldRayCastCollector_init(query, command, filter);
                _mm_store_ps(query->unk90, _mm_set1_ps(fractions[idx]));
                batchFraction[j] = fractions[idx];
                if (command->useFixedCollector) {
                    Struct_14115dd90_fixedCollector* collector = &scratch[j];
                    if (collector) {
                        void* buffer = command->buffer;
                        const int capacity = command->capacity;
                        collector->vtbl = vtbl_141a987e8;
                        collector->hitBuffer = buffer;
                        collector->nextFreeOutput = buffer;
                        collector->earlyOutFraction = 1.0f;
                        collector->capacity = capacity;
                        collector->outputCount = 0;
                        collector->unk28 = 0;
                    }
                    query->collector = collector;
                    g_FixedBufferRayHitCollectorAddRayHitCallbackFunc = hkpFixedBufferRayHitCollector_addRayHitImplementation;
                } else {
                    query->collector = nullptr;
                }
            }

            sub_14115cab0(&bundle,
                          &rays[batchIndex[0]].origin, &rays[batchIndex[0]].invDir,
                          &rays[batchIndex[1]].origin, &rays[batchIndex[1]].invDir,
                          &rays[batchIndex[2]].origin, &rays[batchIndex[2]].invDir,
                          &rays[batchIndex[3]].origin, &rays[batchIndex[3]].invDir,
                          kActiveRayMaskByCount[n]);
            collectors[0] = HitCollectorOf(&queries[0]);
            collectors[1] = HitCollectorOf(&queries[1]);
            collectors[2] = HitCollectorOf(&queries[2]);
            collectors[3] = HitCollectorOf(&queries[3]);
            sub_14113b210(tree, node, nodeData, &bundle, collectors, batchFraction);

            for (long long j = 0; j < n; ++j)
                fractions[batchIndex[j]] = queries[j].unk90[0];
            remaining -= 4;
        }
        return;
    }

    // Many rays: split them by the two child boxes.
    Struct_14115dd90_node* first = (Struct_14115dd90_node*)hkAabbTreeNodeManager_getNode_Size48(&tree->nodeManager, node->child[0]);
    Struct_14115dd90_node* second = (Struct_14115dd90_node*)hkAabbTreeNodeManager_getNode_Size48(&tree->nodeManager, node->child[1]);
    CopyNode(childA, first);
    CopyNode(childB, second);
    const __m128 minA = childA->boxMin;
    const __m128 maxA = childA->boxMax;
    const __m128 minB = childB->boxMin;
    const __m128 maxB = childB->boxMax;
    for (long long i = 0; i < count; ++i) {
        const int idx = indices[i];
        const Struct_14115dd90_ray* ray = &rays[idx];
        if (RayHitsBox(minA, maxA, ray)) {
            *outA++ = idx;
            ++*countA;
        }
        if (RayHitsBox(minB, maxB, ray)) {
            *outB++ = idx;
            ++*countB;
        }
    }
}
