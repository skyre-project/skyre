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
    int bufSize;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    char* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    short reference;                        // 40  src: GUESS (medium)
    short transformIndex;                        // 42  src: GUESS (medium)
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
    int bufSize;                          // 2C  src: GUESS (low)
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
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1410eb4e0(Struct_1410eb4e0_a1* copyDst /* src: GUESS (medium) */, Struct_1410eb4e0_a2* copySrc /* src: GUESS (medium) */) {
    copyDst->unk1C = 0x80000000u;
    copyDst->vertices = 0;
    copyDst->unk18 = 0;
    copyDst->faceVertices = 0;
    copyDst->unk28 = 0;
    copyDst->bufSize = 0x80000000u;
    copyDst->faceOffsets = 0;
    copyDst->unk38 = 0;
    copyDst->unk3C = 0x80000000u;
    *(__m128*)copyDst = *(__m128*)copySrc;

    {
        int cap = copyDst->unk1C & 0x3fffffff;
        if (cap < copySrc->unk18) {
            if (copyDst->unk1C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copyDst->vertices, 2 * cap);
            int bufSize = 2 * copySrc->unk18;
            copyDst->vertices =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bufSize);
            copyDst->unk1C = bufSize / 2;
        }
    }
    {
        short* d = (short*)copyDst->vertices;
        long long n = copySrc->unk18;
        copyDst->unk18 = n;
        if (n > 0) {
            long long diff = copySrc->unk10 - (char*)d;
            do {
                *d = *(short*)((char*)d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    {
        int cap = copyDst->bufSize & 0x3fffffff;
        if (cap < copySrc->bufSize) {
            if (copyDst->bufSize >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copyDst->faceVertices, cap);
            int bufSize = copySrc->bufSize;
            copyDst->faceVertices =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bufSize);
            copyDst->bufSize = bufSize;
        }
    }
    {
        char* d = (char*)copyDst->faceVertices;
        long long n = copySrc->bufSize;
        copyDst->unk28 = n;
        if (n > 0) {
            long long diff = copySrc->unk20 - d;
            do {
                *d = *(char*)(d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    {
        int cap = copyDst->unk3C & 0x3fffffff;
        if (cap < copySrc->unk38) {
            if (copyDst->unk3C >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copyDst->faceOffsets, 2 * cap);
            int bufSize = 2 * copySrc->unk38;
            copyDst->faceOffsets =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bufSize);
            copyDst->unk3C = bufSize / 2;
        }
    }
    {
        short* d = (short*)copyDst->faceOffsets;
        long long n = copySrc->unk38;
        copyDst->unk38 = n;
        if (n > 0) {
            long long diff = copySrc->unk30 - (char*)d;
            do {
                *d = *(short*)((char*)d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    copyDst->reference = copySrc->reference;
    copyDst->transformIndex = copySrc->transformIndex;
    return (char*)copyDst;
}
