// name: hkpCompressedMeshShape::ConvexPiece::ConvexPiece(const ConvexPiece&)  // src: GUESS (confidence: medium) (copies the offset and the four arrays)
#include <intrin.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410eb4e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb4e0_a2 {
    unsigned char _pad_0[0x10];
    char* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    char* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    char* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    short unk40;                        // 40
    short unk42;                        // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1410eb4e0_a2) == 0x48, "Struct_1410eb4e0_a2 layout");
}

namespace {
// Struct_1410eb4e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkpCompressedMeshShape::ConvexPiece at the same offsets
struct Struct_1410eb4e0_a1 {
    unsigned char _pad_0[0x10];
    void* vertices;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* faceVertices;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    void* faceOffsets;                        // 30
    int unk38;                          // 38
    int unk3C;                          // 3C
    short reference;                        // 40
    short transformIndex;                        // 42
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1410eb4e0_a1) == 0x48, "Struct_1410eb4e0_a1 layout");
}

extern "C" char DAT_1420bce08[];

// Copy-assign of a three-array container (word/byte/word buffers) via the global allocator vtable.
extern "C" char* sub_1410eb4e0(Struct_1410eb4e0_a1* a1, Struct_1410eb4e0_a2* a2) {
    a1->unk1C = 0x80000000u;
    a1->vertices = 0;
    a1->unk18 = 0;
    a1->faceVertices = 0;
    a1->unk28 = 0;
    a1->unk2C = 0x80000000u;
    a1->faceOffsets = 0;
    a1->unk38 = 0;
    a1->unk3C = 0x80000000u;
    *(__m128*)a1 = *(__m128*)a2;

    {
        int cap = a1->unk1C & 0x3fffffff;
        if (cap < a2->unk18) {
            if (a1->unk1C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->vertices, 2 * cap);
            int v16 = 2 * a2->unk18;
            a1->vertices =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v16);
            a1->unk1C = v16 / 2;
        }
    }
    {
        short* d = (short*)a1->vertices;
        long long n = a2->unk18;
        a1->unk18 = n;
        if (n > 0) {
            long long diff = a2->unk10 - (char*)d;
            do {
                *d = *(short*)((char*)d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    {
        int cap = a1->unk2C & 0x3fffffff;
        if (cap < a2->unk28) {
            if (a1->unk2C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->faceVertices, cap);
            int v16 = a2->unk28;
            a1->faceVertices =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v16);
            a1->unk2C = v16;
        }
    }
    {
        char* d = (char*)a1->faceVertices;
        long long n = a2->unk28;
        a1->unk28 = n;
        if (n > 0) {
            long long diff = a2->unk20 - d;
            do {
                *d = *(char*)(d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    {
        int cap = a1->unk3C & 0x3fffffff;
        if (cap < a2->unk38) {
            if (a1->unk3C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->faceOffsets, 2 * cap);
            int v16 = 2 * a2->unk38;
            a1->faceOffsets =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v16);
            a1->unk3C = v16 / 2;
        }
    }
    {
        short* d = (short*)a1->faceOffsets;
        long long n = a2->unk38;
        a1->unk38 = n;
        if (n > 0) {
            long long diff = a2->unk30 - (char*)d;
            do {
                *d = *(short*)((char*)d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    a1->reference = a2->unk40;
    a1->transformIndex = a2->unk42;
    return (char*)a1;
}
