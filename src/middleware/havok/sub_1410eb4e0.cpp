// name: hkpCompressedMeshShape::ConvexPiece::ConvexPiece(const ConvexPiece&)  // src: GUESS (confidence: medium) (copies the offset and the four arrays)
#include <intrin.h>
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410eb4e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410eb4e0_a2 {
    unsigned char _pad_0[0x10];
    char* vertices;                        // 10  src: GUESS (medium)
    int vertexCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    char* faceVertices;                        // 20  src: GUESS (medium)
    int bufSize;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    char* faceOffsets;                        // 30  src: GUESS (medium)
    int faceOffsetCount;                          // 38  src: GUESS (medium)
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
    int vertexCount;                          // 18  src: GUESS (medium)
    int vertexCapacity;                          // 1C  src: GUESS (medium)
    void* faceVertices;                        // 20
    int faceVertexCount;                          // 28  src: GUESS (medium)
    int bufSize;                          // 2C  src: GUESS (low)
    void* faceOffsets;                        // 30
    int faceOffsetCount;                          // 38  src: GUESS (medium)
    int faceOffsetCapacity;                          // 3C  src: GUESS (medium)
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
    copyDst->vertexCapacity = 0x80000000u;
    copyDst->vertices = 0;
    copyDst->vertexCount = 0;
    copyDst->faceVertices = 0;
    copyDst->faceVertexCount = 0;
    copyDst->bufSize = 0x80000000u;
    copyDst->faceOffsets = 0;
    copyDst->faceOffsetCount = 0;
    copyDst->faceOffsetCapacity = 0x80000000u;
    *(__m128*)copyDst = *(__m128*)copySrc;

    {
        int cap = copyDst->vertexCapacity & 0x3fffffff;
        if (cap < copySrc->vertexCount) {
            if (copyDst->vertexCapacity >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copyDst->vertices, 2 * cap);
            int bufSize = 2 * copySrc->vertexCount;
            copyDst->vertices =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bufSize);
            copyDst->vertexCapacity = bufSize / 2;
        }
    }
    {
        short* d = (short*)copyDst->vertices;
        long long n = copySrc->vertexCount;
        copyDst->vertexCount = n;
        if (n > 0) {
            long long diff = copySrc->vertices - (char*)d;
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
        copyDst->faceVertexCount = n;
        if (n > 0) {
            long long diff = copySrc->faceVertices - d;
            do {
                *d = *(char*)(d + diff);
                ++d;
                --n;
            } while (n);
        }
    }

    {
        int cap = copyDst->faceOffsetCapacity & 0x3fffffff;
        if (cap < copySrc->faceOffsetCount) {
            if (copyDst->faceOffsetCapacity >= 0)
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(copyDst->faceOffsets, 2 * cap);
            int bufSize = 2 * copySrc->faceOffsetCount;
            copyDst->faceOffsets =
                ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&bufSize);
            copyDst->faceOffsetCapacity = bufSize / 2;
        }
    }
    {
        short* d = (short*)copyDst->faceOffsets;
        long long n = copySrc->faceOffsetCount;
        copyDst->faceOffsetCount = n;
        if (n > 0) {
            long long diff = copySrc->faceOffsets - (char*)d;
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
