// name: hkpConvexVerticesConnectivityUtil::createConnectivity  // src: GUESS (confidence: low) (builds and returns a new hkpConvexVerticesConnectivity, vtable 0x1419ea078, from a half-edge hull and its planes)
// sub_1410f0290: maps every input vertex to the nearest hull vertex, groups the closed edge loops of a half-edge
// structure by the plane they lie on best, drops edge pairs that cancel and writes one vertex loop per plane
// into a new hkpConvexVerticesConnectivity (vertex indices + vertex count per face).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
constexpr int kDontDeallocate = static_cast<int>(0x80000000u);  // src: GUESS (high) (hkArray DONT_DEALLOCATE flag)

// hkArray-shaped dynamic array; src: SHAPE (data, size, capacity and flags)
template <class T>
struct Struct_1410f0290_array {
    T* data;                            // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_1410f0290_array<int>) == 0x10, "Struct_1410f0290_array layout");

// an array with its first elements on the stack; src: SHAPE
template <class T, int N>
struct Struct_1410f0290_inplace {
    Struct_1410f0290_array<T> a;        // 00
    T storage[N];                       // 10
};

// 16-byte vector; src: SHAPE
struct alignas(16) Struct_1410f0290_vec4 {
    float v[4];  // 00
};
static_assert(sizeof(Struct_1410f0290_vec4) == 0x10, "Struct_1410f0290_vec4 layout");

// one half edge; src: SHAPE
struct Struct_1410f0290_edge {
    uint16_t vertex;                    // 00  // src: GUESS (confidence: medium) (pushed as the loop's vertex)
    uint16_t unk2;                      // 02
    uint16_t next;                      // 04  // src: GUESS (confidence: high) (followed until the loop closes)
    uint16_t unk6;                      // 06
};
static_assert(sizeof(Struct_1410f0290_edge) == 8, "Struct_1410f0290_edge layout");

// the half-edge structure passed in; src: SHAPE
struct Struct_1410f0290_halfEdges {
    unsigned char _pad_0[0x8];
    Struct_1410f0290_edge* edges;       // 08
    int numEdges;                       // 10
};
static_assert(offsetof(Struct_1410f0290_halfEdges, numEdges) == 0x10, "Struct_1410f0290_halfEdges layout");

// a directed edge of a face, allocated from the local free list; src: SHAPE
struct Struct_1410f0290_node {
    int end;                            // 00  // src: GUESS (confidence: medium)
    int start;                          // 04  // src: GUESS (confidence: medium)
    Struct_1410f0290_node* next;        // 08
};
static_assert(sizeof(Struct_1410f0290_node) == 0x10, "Struct_1410f0290_node layout");

// hkFreeList as far as its inline allocation uses it; src: SHAPE
struct alignas(16) Struct_1410f0290_freeList {
    void* freeElem;                     // 00
    unsigned long long elementSize;     // 08
    unsigned char _pad_10[0x30];
    char* top;                          // 40
    char* blockEnd;                     // 48
    unsigned char _pad_50[0x18];
    long long numFreeElements;  // 68
};
static_assert(sizeof(Struct_1410f0290_freeList) == 0x70, "Struct_1410f0290_freeList layout");
static_assert(offsetof(Struct_1410f0290_freeList, top) == 0x40, "Struct_1410f0290_freeList layout");
static_assert(offsetof(Struct_1410f0290_freeList, numFreeElements) == 0x68, "Struct_1410f0290_freeList layout");

// an object with a vtable (allocators); src: SHAPE
struct Struct_1410f0290_vobject {
    void** vtbl;  // 00
};

// hkpConvexVerticesConnectivity; src: SHAPE
struct Struct_1410f0290_connectivity {
    void* vtbl;                                          // 00
    uint32_t memSizeAndRefCount;                         // 08
    uint32_t _pad_0C;                                    // 0C
    Struct_1410f0290_array<uint16_t> vertexIndices;      // 10  // src: GUESS (confidence: medium)
    Struct_1410f0290_array<uint8_t> numVerticesPerFace;  // 20  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_1410f0290_connectivity) == 0x30, "Struct_1410f0290_connectivity layout");
static_assert(offsetof(Struct_1410f0290_connectivity, numVerticesPerFace) == 0x20, "Struct_1410f0290_connectivity layout");
}  // namespace

extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void hkFreeList_ctor(void* p, unsigned int sz, unsigned int align, unsigned int flags, void* s5, void* s6);  // 140abb9a0
extern "C" void hkFreeList_freeAllMemory(void* self);  // 140abba70
extern "C" void* hkFreeList_addSpace(void* p);  // 140abbf50
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern "C" Struct_1410f0290_vobject DAT_1420bce08;  // container heap allocator
extern "C" unsigned long DAT_14325a844;  // memory router TLS index
extern "C" float DAT_141a3fe2c;  // 1e10
extern "C" unsigned int DAT_1417f3db0[4];  // abs mask (vector)
extern "C" unsigned int DAT_1417ed6c0;  // abs mask (scalar)
extern "C" void* vtbl_1419ea078[];  // hkpConvexVerticesConnectivity

namespace {
template <class T>
__forceinline void PushBack(Struct_1410f0290_array<T>* a, T value) {
    if (a->size == (a->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, a, (int)sizeof(T));
    a->data[a->size] = value;
    a->size++;
}

template <class T>
__forceinline void ClearAndFree(Struct_1410f0290_array<T>* a) {
    a->size = 0;
    if (a->capacityAndFlags >= 0)
        ((void (*)(void*, void*, int))hkContainerHeapAllocator_s_alloc.vtbl[4])(&hkContainerHeapAllocator_s_alloc, a->data,
                                                                                (int)((a->capacityAndFlags & 0x3FFFFFFF) * (int)sizeof(T)));
    a->data = nullptr;
    a->capacityAndFlags = kDontDeallocate;
}

__forceinline Struct_1410f0290_node* AllocNode(Struct_1410f0290_freeList* list) {
    void* p = list->freeElem;
    if (p) {
        list->numFreeElements--;
        list->freeElem = *(void**)p;
    } else if (list->top < list->blockEnd) {
        list->numFreeElements--;
        p = list->top;
        list->top += list->elementSize;
    } else {
        p = hkFreeList_addSpace(list);
    }
    return (Struct_1410f0290_node*)p;
}
}  // namespace

extern "C" Struct_1410f0290_connectivity* sub_1410f0290(
    Struct_1410f0290_array<Struct_1410f0290_vec4>* hullVertices /* src: GUESS (medium) */,
    Struct_1410f0290_array<Struct_1410f0290_vec4>* planes /* src: GUESS (high) */,
    Struct_1410f0290_array<Struct_1410f0290_vec4>* inputVertices /* src: GUESS (medium) */,
    Struct_1410f0290_halfEdges* halfEdges /* src: GUESS (medium) */) {
    // remap[i]: the hull vertex nearest to input vertex i
    const int numInput = inputVertices->size;
    Struct_1410f0290_inplace<int, 32> remap;
    remap.a.data = remap.storage;
    remap.a.size = 0;
    remap.a.capacityAndFlags = kDontDeallocate | 32;
    if (numInput > 32)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &remap.a, numInput < 64 ? 64 : numInput, 4);
    remap.a.size = numInput;

    if (hullVertices->data == inputVertices->data && hullVertices->size == inputVertices->size) {
        for (int i = 0; i < inputVertices->size; ++i)
            remap.a.data[i] = i;
    } else {
        for (int i = 0; i < inputVertices->size; ++i) {
            int best = -1;
            float bestDist = DAT_141a3fe2c;
            const int numHull = hullVertices->size;
            if (numHull > 0) {
                const __m128 mask = _mm_load_ps((const float*)kMask_AllA_copy2);
                const __m128 target = _mm_load_ps(inputVertices->data[i].v);
                const Struct_1410f0290_vec4* hull = hullVertices->data;
                for (int j = 0; j < numHull; ++j, ++hull) {
                    __m128 diff = _mm_sub_ps(target, _mm_load_ps(hull->v));
                    if ((_mm_movemask_ps(_mm_cmple_ps(_mm_and_ps(diff, mask), _mm_setzero_ps())) & 7) == 7) {
                        best = j;
                        break;
                    }
                    __m128 sq = _mm_mul_ps(diff, diff);
                    __m128 xy = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                    __m128 xyz = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), xy);
                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(xyz, xyz, 0)));
                    // not "dist < bestDist": retail takes a NaN distance too (and then every later one)
                    if (!(dist >= bestDist)) {
                        bestDist = dist;
                        best = j;
                    }
                }
            }
            remap.a.data[i] = best;
        }
    }

    // visited flag per half edge
    const int numEdges = halfEdges->numEdges;
    Struct_1410f0290_array<char> visited;
    visited.data = nullptr;
    visited.size = 0;
    visited.capacityAndFlags = kDontDeallocate;
    if (numEdges > 0)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &visited, numEdges, 1);
    visited.size = numEdges;
    for (int i = 0; i < visited.size; ++i)
        visited.data[i] = 0;

    // list of edges per plane
    const int numPlanes = planes->size;
    Struct_1410f0290_inplace<Struct_1410f0290_node*, 64> faceLists;
    faceLists.a.data = faceLists.storage;
    faceLists.a.size = 0;
    faceLists.a.capacityAndFlags = kDontDeallocate | 64;
    if (numPlanes > 64)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &faceLists.a, numPlanes < 128 ? 128 : numPlanes, 8);
    const int grow = numPlanes - faceLists.a.size;
    Struct_1410f0290_node** clearFrom = faceLists.a.data + faceLists.a.size;
    if (grow > 0)
        __stosq((unsigned long long*)clearFrom, 0, (size_t)(long long)grow);
    faceLists.a.size = numPlanes;

    Struct_1410f0290_inplace<int, 8> loop;
    loop.a.data = loop.storage;
    loop.a.size = 0;
    loop.a.capacityAndFlags = kDontDeallocate | 8;

    Struct_1410f0290_freeList freeList;
    hkFreeList_ctor(&freeList, 0x10, 8, 0x800, nullptr, nullptr);

    for (int i = 0; i < halfEdges->numEdges; ++i) {
        if (visited.data[i])
            continue;
        // collect the closed loop of half edges starting here
        loop.a.size = 0;
        Struct_1410f0290_edge* start = &halfEdges->edges[i];
        Struct_1410f0290_edge* edge = start;
        do {
            PushBack(&loop.a, (int)edge->vertex);
            visited.data[edge->next] = 1;
            edge = &halfEdges->edges[edge->next];
        } while (edge != start);

        // the plane all loop vertices lie closest to
        const long long count = loop.a.size;
        long long bestPlane = 0;
        if (count > 0) {
            bestPlane = -1;
            float bestDist = DAT_141a3fe2c;
            const int planeCount = planes->size;
            if (planeCount > 0) {
                const Struct_1410f0290_vec4* plane = planes->data;
                for (long long j = 0; j < planeCount; ++j, ++plane) {
                    float maxDist = 0.0f;
                    if (count > 0) {
                        const __m128 p = _mm_load_ps(plane->v);
                        const __m128 w = _mm_shuffle_ps(p, p, 0xFF);
                        for (long long k = 0; k < count; ++k) {
                            __m128 m = _mm_mul_ps(_mm_load_ps(inputVertices->data[loop.a.data[k]].v), p);
                            __m128 xy = _mm_add_ss(_mm_shuffle_ps(m, m, 0x55), m);
                            __m128 zw = _mm_add_ss(_mm_shuffle_ps(m, m, 0xAA), w);
                            float d = _mm_cvtss_f32(_mm_add_ps(xy, zw));
                            d = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(d), _mm_load_ss((const float*)&kMask_AllA)));
                            maxDist = d > maxDist ? d : maxDist;
                        }
                    }
                    if (maxDist < bestDist) {
                        bestPlane = j;
                        bestDist = maxDist;
                    }
                }
            }
        }

        // add the loop's edges to that plane's list
        int prev = loop.a.data[loop.a.size - 1];
        for (long long k = 0; k < count; ++k) {
            Struct_1410f0290_node* node = AllocNode(&freeList);
            const int cur = loop.a.data[k];
            node->start = prev;
            prev = cur;
            node->end = cur;
            node->next = faceLists.a.data[bestPlane];
            faceLists.a.data[bestPlane] = node;
        }
    }

    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_1410f0290_connectivity* result =
        (Struct_1410f0290_connectivity*)router->heap->blockAlloc(0x30);
    result->memSizeAndRefCount = 0x1FFFF;
    result->vtbl = vtbl_1419ea078;
    result->vertexIndices.data = nullptr;
    result->vertexIndices.size = 0;
    result->vertexIndices.capacityAndFlags = kDontDeallocate;
    result->numVerticesPerFace.data = nullptr;
    result->numVerticesPerFace.size = 0;
    result->numVerticesPerFace.capacityAndFlags = kDontDeallocate;

    // nextVertex[v]: the vertex after v around the current face
    const int numHull = hullVertices->size;
    Struct_1410f0290_array<int> nextVertex;
    nextVertex.data = nullptr;
    nextVertex.size = 0;
    nextVertex.capacityAndFlags = kDontDeallocate;
    if (numHull > 0)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &nextVertex, numHull, 4);
    nextVertex.size = numHull;

    for (int f = 0; f < faceLists.a.size; ++f) {
        Struct_1410f0290_node** link = &faceLists.a.data[f];
        Struct_1410f0290_node* node = *link;
        if (!node) {
            PushBack(&result->numVerticesPerFace, (uint8_t)0);
            continue;
        }
        // drop pairs of opposite edges
        while (node) {
            Struct_1410f0290_node* following = node->next;
            Struct_1410f0290_node** twinLink = &node->next;
            Struct_1410f0290_node* twin = following;
            while (twin && !(twin->end == node->start && twin->start == node->end)) {
                twinLink = &twin->next;
                twin = twin->next;
            }
            if (!twin) {
                link = &node->next;
                node = following;
            } else if (twin == following) {
                *link = twin->next;
                node = twin->next;
            } else {
                node = following;
                *link = following;
                *twinLink = twin->next;
            }
        }

        const int firstIndex = result->vertexIndices.size;
        if (faceLists.a.data[f]) {
            for (Struct_1410f0290_node* n = faceLists.a.data[f]; n; n = n->next)
                nextVertex.data[n->end] = n->start;
            const int first = faceLists.a.data[f]->end;
            int v = first;
            do {
                const int cur = v;
                PushBack(&result->vertexIndices, (uint16_t)remap.a.data[cur]);
                v = nextVertex.data[cur];
                nextVertex.data[cur] = first;
            } while (v != first);
        }
        PushBack(&result->numVerticesPerFace, (uint8_t)(result->vertexIndices.size - firstIndex));
    }

    ClearAndFree(&nextVertex);
    hkFreeList_freeAllMemory(&freeList);
    ClearAndFree(&loop.a);
    ClearAndFree(&faceLists.a);
    ClearAndFree(&visited);
    ClearAndFree(&remap.a);
    return result;
}
