// name: bhkPackedNiTriStripsShape_BuildPackedData  // src: GUESS (confidence: medium) (allocates hkPackedNiTriStripsData, sums strip vertex/triangle counts from source entries, sizes arra)
// sub_141086d70: allocates and initializes hkPackedNiTriStripsData buffers from strip geometry counts
#include "types/NiObject.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiObject;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" void sub_140cde330(char* mm, void* ptr, bool aligned);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_141a83ef0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

__forceinline void* MMAlloc(size_t size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void MMFree(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    sub_140cde330((char*)&MemoryManager_Instance_cbuffer, p, false);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

// retail strides: triangles 0x14 (mul 0x14; qword +8, dword +0x10), vertices 0xc (mul 0xc; qword +0, dword +8):
// 4-byte packed records -- default packing made them 0x18 / 0x10
#pragma pack(push, 4)
struct Elem20 {
    uint64_t a;
    uint64_t b;
    uint32_t c;
    __forceinline Elem20() : b(0), c(0) {}
    static void* operator new[](size_t s) { return MMAlloc(s); }
    static void operator delete[](void* p) { MMFree(p); }
};

struct Elem12 {
    uint64_t a;
    uint32_t b;
    __forceinline Elem12() : a(0), b(0) {}
    static void* operator new[](size_t s) { return MMAlloc(s); }
    static void operator delete[](void* p) { MMFree(p); }
};
#pragma pack(pop)
static_assert(sizeof(Elem20) == 0x14 && sizeof(Elem12) == 0xc, "retail element strides 0x14 / 0xc");

struct Elem12Pod {
    uint32_t a[3];
    static void* operator new[](size_t s) { return MMAlloc(s); }
    static void operator delete[](void* p) { MMFree(p); }
};

struct PackedData {
    void* vftable;
    uint64_t pad08;
    uint32_t numTriangles;
    uint32_t numVertices;
    uint16_t numSubShapes;
    uint16_t pad1A;
    uint32_t pad1C;
    Elem20* triangles;
    Elem12* vertices;
    void* normals;
    Elem12Pod* subShapes;

    __forceinline PackedData() {
        NiObject_ctor((NiObject*)&vftable);
        vftable = vtbl_141a83ef0;
        *(uint64_t*)&numTriangles = 0;
        numSubShapes = 0;
        triangles = nullptr;
        vertices = nullptr;
        normals = nullptr;
        subShapes = nullptr;
    }

    static void* operator new(size_t s) { return MMAlloc(s); }
    static void operator delete(void* p) { MMFree(p); }
};

struct StripPart {
    char pad00[0x10];
    uint16_t numVerts;
    char pad12[0x5E];
    uint16_t numStrips;
    char pad72[6];
    uint16_t* stripLengths;
};

struct StripEntry {
    StripPart* part;
    uint64_t pad08;
};

struct StripSource {
    char pad00[0x10];
    StripEntry* entries;
    uint32_t pad18;
    uint32_t count;
};

}  // namespace

extern "C" PackedData* sub_141086d70(void* unusedCtx /* src: GUESS (high) (never read, cast to void) */,
                                     StripSource* strips /* src: GUESS (medium) (entries and count read here) */) {
    (void)unusedCtx;
    TagScope tag(0x35);  // src: GUESS (low) (allocation tag saved and restored around the build)

    PackedData* data = new PackedData();  // src: GUESS (medium) (result object returned to caller)

    uint32_t subShapeCount = strips->count;  // src: GUESS (medium) (sub-shape count from strip source)
    uint32_t totalVerts = 0;  // src: GUESS (medium) (sum of strip part vertex counts)
    uint32_t totalTris = 0;  // src: GUESS (medium) (sum of strip lengths minus 2)

    if (subShapeCount) {
        StripEntry* entry = strips->entries;  // src: GUESS (medium) (current strip entry)
        u64 rem = subShapeCount;  // src: GUESS (medium) (remaining entries to visit)
        do {
            StripPart* part = entry->part;  // src: GUESS (medium) (strip part of entry)
            totalVerts += part->numVerts;
            uint16_t* lengths = part->stripLengths;  // src: GUESS (medium) (per-strip lengths array)
            ptrdiff_t idx = 0;  // src: GUESS (medium) (strip loop index)
            int64_t stripCount = part->numStrips;  // src: GUESS (medium) (strips in part)
            if (stripCount) {
                do {
                    totalTris += lengths[idx] - 2;
                    ++idx;
                } while (idx < stripCount);
            }
            ++entry;
            --rem;
        } while (rem);
    }

    data->triangles = new Elem20[totalTris];
    data->vertices = new Elem12[totalVerts];
    data->subShapes = new Elem12Pod[subShapeCount];
    data->numSubShapes = subShapeCount;
    data->numVertices = totalVerts;
    data->numTriangles = totalTris;

    return data;
}
