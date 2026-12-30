// hkxMeshSection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkxMeshSection.h
#include "types/hkxMeshSection.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct ArrData;
extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
extern "C" char* hkxVertexBuffer_getVertexDataPtr_a3af0(void* vb, void* decl);
// 140ca3af0
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};
namespace {

struct DeclElem {
    uint16_t pad0;
    uint16_t pad2;
    uint16_t pad4;
    uint16_t usage;
    uint32_t byteStride;
    uint32_t padC;
};

struct VertexBuffer {
    char pad0[0x60];
    int numVerts;
    char pad64[0x14];
    DeclElem* decls;
    int numDecls;
};

__forceinline DeclElem* findDecl(VertexBuffer* vb, uint16_t usage, int targetIdx) {
    int count = vb->numDecls;
    int cur = 0;
    for (int i = 0; i < count; ++i) {
        if (vb->decls[i].usage == usage) {
            if (cur == targetIdx) {
                return &vb->decls[i];
            }
            ++cur;
        }
    }
    return nullptr;
}

}

// sub_140cc7630  name: hkxMeshSection::collectVertexPositions  // src: FO4_PDB (hkxMeshSection::collectVertexPositions, tufill sim 1.00)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140cc7630: appends vertex position elements (usage=1, index=0) from an hkxVertexBuffer to an hkArray<hkVector4>
void hkxMeshSection::collectVertexPositions(void* a2__p) {
    SKD_FN(140cc7630);
    hkxMeshSection* self = this;
    ArrData* positions = (ArrData*)a2__p;
    VertexBuffer* vb = (VertexBuffer*)self->vertexBuffer;
    if (!vb) {
        return;
    }

    DeclElem* decl = findDecl(vb, 1, 0);
    int numVerts = vb->numVerts;
    if (decl && numVerts > 0) {
        char* src = hkxVertexBuffer_getVertexDataPtr_a3af0(vb, decl);
        int oldSize = positions->size;
        uint32_t stride = decl->byteStride;
        int cap = positions->capAndFlags & 0x3FFFFFFF;
        int newSize = oldSize + numVerts;
        if (cap < newSize) {
            int grow = cap * 2;
            int req = newSize;
            if (newSize < grow) {
                req = grow;
            }
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, positions, req, 0x10);
        }
        positions->size = newSize;
        for (int i = 0; i < numVerts; ++i) {
            __m128 v = *(__m128*)src;
            src += stride;
            positions->data[oldSize + i] = v;
        }
    }
}
