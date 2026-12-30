// name: hkgpConvexHullImpl::clone  // src: FO4_PDB (matching code,  0x1827e50 hkgpConvexHullImpl::clone, callerprop_fix, score 0.841)
// sub_1410fbbe0: makes a deep copy of a convex hull implementation: copies the settings, the two arrays, every vertex and every
// triangle (from the pools of the new hull), remapping triangle vertices and re-linking the triangle neighbour edges.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {

// one hull vertex, 0x50 bytes, taken from a pool block; src: SHAPE (unk<offset>)
struct Struct_1410fbbe0_vertex {
    Struct_1410fbbe0_vertex* next;      // 00  // src: GUESS (confidence: high) (list walked to the end through it; free-list link)
    Struct_1410fbbe0_vertex* prev;      // 08  // src: GUESS (confidence: high) (list walked back through it)
    float unk10[4];                     // 10
    uint64_t unk20;                     // 20
    uint32_t unk28;                     // 28
    uint32_t unk2C;                     // 2C
    uint32_t unk30;                     // 30
    uint32_t unk34;                     // 34
    unsigned char _pad_38[0x8];
    void* block;  // 40  // src: GUESS (confidence: high) (the pool block it came from)
    unsigned char _pad_48[0x8];
};
static_assert(sizeof(Struct_1410fbbe0_vertex) == 0x50, "Struct_1410fbbe0_vertex layout");
static_assert(offsetof(Struct_1410fbbe0_vertex, block) == 0x40, "vertex block");

// a pool block of 32 vertices; src: SHAPE
struct Struct_1410fbbe0_vertexBlock {
    Struct_1410fbbe0_vertex items[32];   // 000
    Struct_1410fbbe0_vertex* freeList;   // A00  // src: GUESS (confidence: high)
    Struct_1410fbbe0_vertexBlock* prev;  // A08  // src: GUESS (confidence: high)
    Struct_1410fbbe0_vertexBlock* next;  // A10  // src: GUESS (confidence: high)
    int used;                            // A18  // src: GUESS (confidence: high) (counted up per item taken)
    unsigned char _pad_A1C[0x4];
};
static_assert(sizeof(Struct_1410fbbe0_vertexBlock) == 0xA20, "Struct_1410fbbe0_vertexBlock layout");
static_assert(offsetof(Struct_1410fbbe0_vertexBlock, freeList) == 0xA00, "vertex block free list");

// one hull triangle, 0x80 bytes; src: SHAPE (unk<offset>)
struct Struct_1410fbbe0_triangle {
    Struct_1410fbbe0_triangle* next;    // 00  // src: GUESS (confidence: high)
    Struct_1410fbbe0_triangle* prev;    // 08  // src: GUESS (confidence: high)
    uint64_t vertices[3];               // 10  // src: GUESS (confidence: high) (remapped through the vertex map)
    uint64_t links[3];                  // 28  // src: GUESS (confidence: high) (triangle pointer + edge index in the low 2 bits)
    unsigned char planeNormal[0x10];          // 40  src: GUESS (medium)
    unsigned char planeOffset[0x10];          // 50  src: GUESS (medium)
    uint32_t unk60;                     // 60
    uint32_t triangleIndex;                     // 64  src: GUESS (low)
    unsigned char _pad_68[0x8];
    void* block;  // 70  // src: GUESS (confidence: high)
    unsigned char _pad_78[0x8];
};
static_assert(sizeof(Struct_1410fbbe0_triangle) == 0x80, "Struct_1410fbbe0_triangle layout");
static_assert(offsetof(Struct_1410fbbe0_triangle, links) == 0x28, "triangle links");
static_assert(offsetof(Struct_1410fbbe0_triangle, block) == 0x70, "triangle block");

// a pool block of 32 triangles; src: SHAPE
struct Struct_1410fbbe0_triangleBlock {
    Struct_1410fbbe0_triangle items[32];   // 0000
    Struct_1410fbbe0_triangle* freeList;   // 1000  // src: GUESS (confidence: high)
    Struct_1410fbbe0_triangleBlock* prev;  // 1008  // src: GUESS (confidence: high)
    Struct_1410fbbe0_triangleBlock* next;  // 1010  // src: GUESS (confidence: high)
    int used;                              // 1018  // src: GUESS (confidence: high)
    unsigned char _pad_101C[0x4];
};
static_assert(sizeof(Struct_1410fbbe0_triangleBlock) == 0x1020, "Struct_1410fbbe0_triangleBlock layout");
static_assert(offsetof(Struct_1410fbbe0_triangleBlock, freeList) == 0x1000, "triangle block free list");

// element of the array at +0x50; src: SHAPE (unk<offset>)
struct Struct_1410fbbe0_elem40 {
    unsigned char _pad_0[0x10];
    float unk10[4];                     // 10
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C  set to 0 on construction
    int unk30;                          // 30
    int unk34;                          // 34  set to -1 on construction
    unsigned char _pad_38[0x8];
};
static_assert(sizeof(Struct_1410fbbe0_elem40) == 0x40, "Struct_1410fbbe0_elem40 layout");

// element of the array at +0x60; src: SHAPE
struct Struct_1410fbbe0_elem10 {
    float unk00[4];  // 00
};
static_assert(sizeof(Struct_1410fbbe0_elem10) == 0x10, "Struct_1410fbbe0_elem10 layout");

// the hull implementation object, 0x1D0 bytes; src: SHAPE (unk<offset>)
struct Struct_1410fbbe0_hull {
    unsigned char options[0x10];  // 00  src: GUESS (low)
    unsigned char _pad_10[0x10];
    Struct_1410fbbe0_vertexBlock* vertexBlocks;  // 20  // src: GUESS (confidence: high)
    Struct_1410fbbe0_vertex* vertices;           // 28  // src: GUESS (confidence: high)
    int numVertices;                             // 30  // src: GUESS (confidence: high)
    unsigned char _pad_34[0x4];
    Struct_1410fbbe0_triangleBlock* triangleBlocks;  // 38  // src: GUESS (confidence: high)
    Struct_1410fbbe0_triangle* triangles;            // 40  // src: GUESS (confidence: high)
    int numTriangles;                                // 48  // src: GUESS (confidence: high)
    unsigned char _pad_4C[0x4];
    Struct_1410fbbe0_elem40* points;     // 50  hkArray data  src: GUESS (medium)
    int pointCount;                          // 58  size  src: GUESS (medium)
    int pointCapacity;                          // 5C  capacity and flags  src: GUESS (medium)
    Struct_1410fbbe0_elem10* planes;     // 60  hkArray data  src: GUESS (medium)
    int planeCount;                          // 68  size  src: GUESS (medium)
    int planeCapacity;                          // 6C  capacity and flags  src: GUESS (medium)
    unsigned char _pad_70[0x70];
    float massProperties[10][4];  // E0  src: GUESS (low)
    unsigned char _pad_180[0x30];
    uint32_t volume;                    // 1B0  src: GUESS (medium)
    uint32_t surfaceArea;                    // 1B4  src: GUESS (medium)
    uint32_t dimension;                    // 1B8  src: GUESS (medium)
    uint32_t visitMark;                    // 1BC  src: GUESS (medium)
    unsigned char _pad_1C0[0x4];
    unsigned char hasMassProperties;  // 1C4  src: GUESS (medium)
    unsigned char _pad_1C5;
    unsigned char hasPlanes;  // 1C6  src: GUESS (medium)
    unsigned char _pad_1C7[0x9];
};
static_assert(sizeof(Struct_1410fbbe0_hull) == 0x1D0, "Struct_1410fbbe0_hull layout");
static_assert(offsetof(Struct_1410fbbe0_hull, points) == 0x50, "hull unk50");
static_assert(offsetof(Struct_1410fbbe0_hull, massProperties) == 0xE0, "hull unkE0");
static_assert(offsetof(Struct_1410fbbe0_hull, volume) == 0x1B0, "hull unk1B0");
static_assert(offsetof(Struct_1410fbbe0_hull, hasPlanes) == 0x1C6, "hull unk1C6");

// hkPointerMap storage (hkMapBase<u64,u64>); src: SHAPE
struct Struct_1410fbbe0_map {
    uint64_t elems;                     // 00
    int numElems;                       // 08
    int hashMod;                        // 0C
};
static_assert(sizeof(Struct_1410fbbe0_map) == 0x10, "Struct_1410fbbe0_map layout");

}  // namespace

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long tlsIndex);
extern "C" void* hkgpConvexHullImpl_ctor(void* memory);  // 1410f9ab0
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* map, void* allocator, int numElements);  // 140aa6d10
extern "C" unsigned long long hkMapBase_insert_a6a60(void* map, void* allocator, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* map, unsigned long long key, unsigned long long defaultVal);  // 140aa6960
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(void* map, unsigned long long key);  // 140aa6bb0
extern "C" void hkMapBase_clearAndDeallocate_a66b0(void* map, void* allocator);  // 140aa66b0
extern "C" void hkMapBase_dtor();  // empty map destructor (nullsub);  // 140aa6510 retail still passes the map in rcx

extern "C" unsigned long DAT_14325a844;  // memory router TLS index
extern "C" void* DAT_1420bce08;  // container heap allocator object (its first qword is the vtable)

namespace {

__forceinline void* ContainerAlloc(int size) {
    void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
    return ((void* (*)(void*, int))vtbl[1])(&hkContainerHeapAllocator_s_alloc, size);
}

// the empty destructor, called with the map as retail does
__forceinline void DestroyMap(Struct_1410fbbe0_map* map) {
    ((void (*)(void*))&hkMapBase_dtor)(map);
}

__forceinline void Copy16Unaligned(void* dst, const void* src) {
    _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((const __m128i*)src));
}

__forceinline void Copy16Aligned(float* dst, const float* src) {
    _mm_store_ps(dst, _mm_load_ps(src));
}

__forceinline int GrownCapacity(int capacityAndFlags, int wanted) {
    int capacity = capacityAndFlags & 0x3FFFFFFF;
    return wanted < capacity * 2 ? capacity * 2 : wanted;
}

__forceinline Struct_1410fbbe0_vertex* NewVertex(Struct_1410fbbe0_hull* hull) {
    Struct_1410fbbe0_vertexBlock* block = hull->vertexBlocks;
    if (!block || !block->freeList) {
        block = (Struct_1410fbbe0_vertexBlock*)ContainerAlloc(0xA20);
        Struct_1410fbbe0_vertex* freeList = nullptr;
        for (int i = 31; i >= 0; --i) {
            block->items[i].next = freeList;
            freeList = &block->items[i];
        }
        block->used = 0;
        block->freeList = freeList;
        block->prev = nullptr;
        block->next = hull->vertexBlocks;
        hull->vertexBlocks = block;
        if (block->next)
            block->next->prev = block;
    }
    Struct_1410fbbe0_vertex* vertex = block->freeList;
    block->freeList = vertex->next;
    vertex->block = block;
    ++block->used;
    return vertex;
}

__forceinline Struct_1410fbbe0_triangle* NewTriangle(Struct_1410fbbe0_hull* hull) {
    Struct_1410fbbe0_triangleBlock* block = hull->triangleBlocks;
    if (!block || !block->freeList) {
        block = (Struct_1410fbbe0_triangleBlock*)ContainerAlloc(0x1020);
        Struct_1410fbbe0_triangle* freeList = nullptr;
        for (int i = 31; i >= 0; --i) {
            block->items[i].next = freeList;
            freeList = &block->items[i];
        }
        block->used = 0;
        block->freeList = freeList;
        block->prev = nullptr;
        block->next = hull->triangleBlocks;
        hull->triangleBlocks = block;
        if (block->next)
            block->next->prev = block;
    }
    Struct_1410fbbe0_triangle* triangle = block->freeList;
    block->freeList = triangle->next;
    triangle->block = block;
    ++block->used;
    return triangle;
}

}  // namespace

extern "C" Struct_1410fbbe0_hull* sub_1410fbbe0(Struct_1410fbbe0_hull* source /* src: GUESS (high) */) {
    hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* memory = router->heap->blockAlloc(0x1D0);
    Struct_1410fbbe0_hull* hull = memory ? (Struct_1410fbbe0_hull*)hkgpConvexHullImpl_ctor(memory) : nullptr;

    // settings
    Copy16Unaligned(hull->options, source->options);
    for (int i = 0; i < 10; ++i)
        Copy16Aligned(hull->massProperties[i], source->massProperties[i]);
    hull->volume = source->volume;
    hull->surfaceArea = source->surfaceArea;
    hull->dimension = source->dimension;
    hull->visitMark = source->visitMark;
    hull->hasMassProperties = source->hasMassProperties;
    hull->hasPlanes = source->hasPlanes;

    // array of 0x40-byte elements
    int count = source->pointCount;
    if ((hull->pointCapacity & 0x3FFFFFFF) < count)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &hull->points, GrownCapacity(hull->pointCapacity, count), 0x40);
    Struct_1410fbbe0_elem40* constructed = hull->points + hull->pointCount;
    for (long long left = count - hull->pointCount; left > 0; --left, ++constructed) {
        if (constructed) {
            constructed->unk2C = 0;
            constructed->unk34 = -1;
        }
    }
    hull->pointCount = count;
    for (int i = 0; i < source->pointCount; ++i) {
        const Struct_1410fbbe0_elem40* from = &source->points[i];
        Struct_1410fbbe0_elem40* to = &hull->points[i];
        Copy16Aligned(to->unk10, from->unk10);
        to->unk20 = from->unk20;
        to->unk24 = from->unk24;
        to->unk28 = from->unk28;
        to->unk2C = from->unk2C;
        to->unk30 = from->unk30;
        to->unk34 = from->unk34;
    }

    // array of 0x10-byte elements
    count = source->planeCount;
    if ((hull->planeCapacity & 0x3FFFFFFF) < count)
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &hull->planes, GrownCapacity(hull->planeCapacity, count), 0x10);
    hull->planeCount = count;
    for (int i = 0; i < source->planeCount; ++i)
        Copy16Aligned(hull->planes[i].unk00, source->planes[i].unk00);

    // vertices: copy in order, remembering old vertex -> new vertex
    Struct_1410fbbe0_map vertexMap;
    vertexMap.elems = 0;
    vertexMap.numElems = 0;
    vertexMap.hashMod = -1;
    if (source->numVertices) {
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&vertexMap, &hkContainerHeapAllocator_s_alloc, source->numVertices);
        Struct_1410fbbe0_vertex* from = source->vertices;
        if (from) {
            while (from->next)
                from = from->next;
            for (; from; from = from->prev) {
                Struct_1410fbbe0_vertex* to = NewVertex(hull);
                _mm_storeu_ps(to->unk10, _mm_load_ps(from->unk10));
                to->unk20 = from->unk20;
                to->unk28 = from->unk28;
                to->unk2C = from->unk2C;
                to->unk30 = from->unk30;
                to->unk34 = from->unk34;
                to->prev = nullptr;
                to->next = hull->vertices;
                if (hull->vertices)
                    hull->vertices->prev = to;
                ++hull->numVertices;
                hull->vertices = to;
                hkMapBase_insert_a6a60(&vertexMap, &hkContainerHeapAllocator_s_alloc, (unsigned long long)from, (unsigned long long)to);
            }
        }
    }

    // triangles: copy, remap the vertices and connect the neighbour links
    if (source->numTriangles) {
        Struct_1410fbbe0_map linkMap;
        linkMap.elems = 0;
        linkMap.numElems = 0;
        linkMap.hashMod = -1;
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(&linkMap, &hkContainerHeapAllocator_s_alloc, source->numTriangles);
        Struct_1410fbbe0_triangle* from = source->triangles;
        if (from) {
            while (from->next)
                from = from->next;
            for (; from; from = from->prev) {
                Struct_1410fbbe0_triangle* to = NewTriangle(hull);
                Copy16Unaligned(&to->vertices[0], &from->vertices[0]);
                to->vertices[2] = from->vertices[2];
                Copy16Unaligned(&to->links[0], &from->links[0]);
                to->links[2] = from->links[2];
                Copy16Unaligned(to->planeNormal, from->planeNormal);
                Copy16Unaligned(to->planeOffset, from->planeOffset);
                to->unk60 = from->unk60;
                to->triangleIndex = from->triangleIndex;
                to->prev = nullptr;
                to->next = hull->triangles;
                if (hull->triangles)
                    hull->triangles->prev = to;
                ++hull->numTriangles;
                hull->triangles = to;

                for (int k = 0; k < 3; ++k)
                    to->vertices[k] = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&vertexMap, to->vertices[k], 0);

                for (int i = 0; i < 3; ++i) {
                    unsigned long long found = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&linkMap, to->links[i], 0);
                    unsigned int index = (unsigned int)found & 3;
                    Struct_1410fbbe0_triangle* other = (Struct_1410fbbe0_triangle*)(found & ~3ull);
                    if (other) {
                        hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(&linkMap, to->links[i]);
                        to->links[i] = (unsigned long long)other + index;
                        other->links[(int)index] = (unsigned long long)to + (unsigned int)i;
                    } else {
                        hkMapBase_insert_a6a60(&linkMap, &hkContainerHeapAllocator_s_alloc, (unsigned long long)from + (unsigned int)i,
                                               (unsigned long long)to + (unsigned int)i);
                    }
                }
            }
        }
        hkMapBase_clearAndDeallocate_a66b0(&linkMap, &hkContainerHeapAllocator_s_alloc);
        DestroyMap(&linkMap);
    }

    hkMapBase_clearAndDeallocate_a66b0(&vertexMap, &hkContainerHeapAllocator_s_alloc);
    DestroyMap(&vertexMap);
    return hull;
}
