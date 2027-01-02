// BSCompressedNavmeshBounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCompressedNavmeshBounds.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSCompressedNavmeshBounds.cpp.
#include "types/BSCompressedNavmeshBounds.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);

namespace {
// a 3-byte element; its array is taken from the memory manager (new T[n] gives the saturated size)
struct Triple_1411ed090 {
    static void* operator new[](unsigned long long size) {
        return MemoryManager::Instance().Allocate(size, 0, 0);
    }
    unsigned char a;
    unsigned char b;
    unsigned char c;
};
}

// sub_1411ed090  name: BSCompressedNavmeshBounds::CopyTo  // src: FO4_PDB (order: between 1411ece40 and 1411edc80; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 305, here 306)
// Copies a 0x30-byte record and deep-copies two 3-byte-stride arrays via the MM allocator.
// body: MUDCRAB (unmapped/support/RecordCopy_11ed090.cpp)
void BSCompressedNavmeshBounds::CopyTo(void* dstRec__p) {
    SKD_FN(1411ed090);
    BSCompressedNavmeshBounds* src = this;      // src: GUESS (medium)
    BSCompressedNavmeshBounds* dst = (BSCompressedNavmeshBounds*)dstRec__p;  // src: GUESS (medium)
    dst->boundingBoxMin.x = src->boundingBoxMin.x;
    dst->boundingBoxMin.y = src->boundingBoxMin.y;
    dst->boundingBoxMin.z = src->boundingBoxMin.z;
    dst->max.x = src->max.x;
    dst->max.y = src->max.y;
    dst->max.z = src->max.z;
    dst->numTriangles = src->numTriangles;
    if (src->numTriangles != 0) {
        Triple_1411ed090* const first = new Triple_1411ed090[src->numTriangles];  // src: GUESS (medium)
        dst->triangles = first;
        crt_memcpy_s_0c240(first, sizeof(Triple_1411ed090) * src->numTriangles, src->triangles,
                           sizeof(Triple_1411ed090) * src->numTriangles);
    }
    dst->numVertices = src->numVertices;
    if (src->numVertices != 0) {
        Triple_1411ed090* const second = new Triple_1411ed090[src->numVertices];  // src: GUESS (medium)
        dst->vertices = second;
        crt_memcpy_s_0c240(second, sizeof(Triple_1411ed090) * src->numVertices, src->vertices,
                           sizeof(Triple_1411ed090) * src->numVertices);
    }
}
