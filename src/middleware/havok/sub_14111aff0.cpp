// name: removeUnusedVertices  // src: GUESS (confidence: medium) (the name our declaration in sub_141118930's file gives it; it compacts the vertex array to the vertices the hull references)
// sub_14111aff0: marks every vertex a hull entry refers to, packs the marked vertices to the front of the vertex array,
// shrinks the array to them and renumbers the hull's vertex indices through a LIFO-allocated remap table.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// one 8-byte hull entry; only the leading vertex index is used here; src: SHAPE (unk<offset>)
struct Struct_14111aff0_entry {
    uint16_t vertexIndex;  // 00  // src: GUESS (confidence: high) (indexes the vertex array)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_14111aff0_entry) == 0x8, "Struct_14111aff0_entry layout");

// the hull fields this function uses; src: SHAPE (unk<offset>)
struct Struct_14111aff0_hull {
    unsigned char _pad_0[0x8];
    Struct_14111aff0_entry* entries;    // 08  // src: GUESS (confidence: medium)
    int entryCount;                     // 10  // src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_14111aff0_hull, entries) == 0x8, "entries");
static_assert(offsetof(Struct_14111aff0_hull, entryCount) == 0x10, "entryCount");

// hkVector4-sized vertex; src: SHAPE
struct alignas(16) Struct_14111aff0_vertex {
    float x, y, z;
    float w;  // 0C  // src: GUESS (confidence: high) (used as a "referenced" mark: 2.0)
};
static_assert(sizeof(Struct_14111aff0_vertex) == 0x10, "Struct_14111aff0_vertex layout");

// hkArray<hkVector4>; src: SHAPE (hkArray layout: data, size, capacityAndFlags)
struct Struct_14111aff0_vertexArray {
    Struct_14111aff0_vertex* data;      // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
};
static_assert(sizeof(Struct_14111aff0_vertexArray) == 0x10, "Struct_14111aff0_vertexArray layout");

// the thread's hkLifoAllocator as these inline paths use it; src: SHAPE (unk<offset>)
struct Struct_14111aff0_lifo {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10  // src: GUESS (confidence: medium)
    unsigned char _pad_14[0x4];
    char* cur;                          // 18  // src: GUESS (confidence: high)
    char* slabEnd;                      // 20  // src: GUESS (confidence: high)
    char* firstNonLifoEnd;              // 28  // src: GUESS (confidence: low)
};
static_assert(sizeof(Struct_14111aff0_lifo) == 0x30, "Struct_14111aff0_lifo layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0

extern "C" unsigned long DAT_14325a844;  // TLS index of the LIFO allocator
extern "C" void* DAT_1420bce08;  // heap allocator used by hkArray

namespace {
__forceinline Struct_14111aff0_lifo* ThreadLifo() {
    return (Struct_14111aff0_lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
}
}

extern "C" void sub_14111aff0(Struct_14111aff0_hull* hull /* src: GUESS (high) */,
                              Struct_14111aff0_vertexArray* vertices /* src: GUESS (high) */) {
    // Mark every vertex the hull uses.
    for (int i = 0; i < hull->entryCount; ++i)
        vertices->data[hull->entries[i].vertexIndex].w = 2.0f;

    // Remap table on the LIFO allocator (hkLocalBuffer<int>).
    const int vertexCount = vertices->size;
    int* remap;
    if (vertexCount) {
        Struct_14111aff0_lifo* lifo = ThreadLifo();
        const int bytes = (vertexCount * 4 + 0x7F) & ~0x7F;
        char* p = lifo->cur;
        char* next = p + bytes;
        if (bytes > lifo->slabSize || next > lifo->slabEnd)
            p = (char*)hkLifoAllocator_allocateFromNewSlab(lifo, bytes);
        else
            lifo->cur = next;
        remap = (int*)p;
    } else {
        remap = nullptr;
    }

    // Pack the marked vertices to the front.
    int kept = 0;
    for (int i = 0; i < vertices->size; ++i) {
        if (vertices->data[i].w == 2.0f) {
            vertices->data[kept] = vertices->data[i];
            remap[i] = kept++;
        } else {
            remap[i] = -1;
        }
    }

    const int capacity = vertices->capacityAndFlags & 0x3FFFFFFF;
    if (capacity < kept) {
        const int doubled = capacity * 2;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, vertices, kept < doubled ? doubled : kept, 0x10);
    }
    vertices->size = kept;

    // Renumber the hull's vertex indices.
    for (int i = 0; i < hull->entryCount; ++i)
        hull->entries[i].vertexIndex = remap[hull->entries[i].vertexIndex];

    // Give the remap table back to the LIFO allocator.
    {
        const int bytes = (vertexCount * 4 + 0x7F) & ~0x7F;
        Struct_14111aff0_lifo* lifo = ThreadLifo();
        const int aligned = (bytes + 0xF) & ~0xF;
        char* p = (char*)remap;
        if (bytes > lifo->slabSize || p + aligned != lifo->cur || lifo->firstNonLifoEnd == p)
            hkLifoAllocator_slowBlockFree(lifo, p, aligned);
        else
            lifo->cur = p;
    }

    // Clear the marks again.
    for (int i = 0; i < hull->entryCount; ++i)
        vertices->data[hull->entries[i].vertexIndex].w = 0.0f;
}
