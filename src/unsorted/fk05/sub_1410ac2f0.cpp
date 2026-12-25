// name: FaceGenMesh::CopyGeometryToArrays  // src: GUESS (confidence: low) (copies scaled float verts and per-triangle indices from a1 into growable ArrData arrays via virtual )
// Populates vertex and triangle arrays from a geometry data source.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ac2f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ac2f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
    unsigned char _pad_12[0x16];
    void* unk28;  // 28
    unsigned char _pad_30[0x38];
    unsigned short unk68;  // 68
    unsigned char _pad_6A[0x6];
};
static_assert(sizeof(Struct_1410ac2f0_a1) == 0x70, "Struct_1410ac2f0_a1 layout");
}

namespace {
struct ArrData {
    void* data;
    uint32_t size;
    uint32_t capAndFlags;
};

struct Vec4 {
    float x, y, z, w;
};

struct Tri4 {
    uint32_t a, b, c, d;
};
}

extern "C" void* DAT_1420bce08;
extern "C" float DAT_1417fde5c;

extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_1410ac2f0(Struct_1410ac2f0_a1* a1, ArrData* a2, uint32_t a3) {
    uint16_t numVerts = a1->unk10;
    uint32_t curCap = a2[0].capAndFlags & 0x3FFFFFFF;
    if ((int)curCap < (int)numVerts) {
        int newCap = curCap * 2;
        if ((int)numVerts > newCap)
            newCap = numVerts;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &a2[0], newCap, 0x10);
    }
    a2[0].size = numVerts;

    float* srcVerts = (float*)a1->unk28;
    for (uint16_t i = 0; i < numVerts; ++i) {
        Vec4* dst = (Vec4*)a2[0].data;
        float scale = kFloat_0p0142875;
        dst[i].x = srcVerts[3 * i + 0] * scale;
        dst[i].y = srcVerts[3 * i + 1] * scale;
        dst[i].z = srcVerts[3 * i + 2] * scale;
        dst[i].w = 0.0f;
    }

    uint16_t numTris = a1->unk68;
    uint32_t curTriCap = a2[1].capAndFlags & 0x3FFFFFFF;
    if ((int)curTriCap < (int)numTris) {
        int newCap = curTriCap * 2;
        if ((int)numTris > newCap)
            newCap = numTris;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &a2[1], newCap, 0x10);
    }
    a2[1].size = numTris;

    for (uint16_t j = 0; j < numTris; ++j) {
        uint16_t i0, i1, i2;
        (*(void (**)(void*, uint16_t, uint16_t*, uint16_t*, uint16_t*))(*(char**)a1 + 0x160))(
            a1, j, &i0, &i1, &i2);
        Tri4* dst = (Tri4*)a2[1].data;
        dst[j].a = i0;
        dst[j].b = i1;
        dst[j].c = i2;
        dst[j].d = a3;
    }
}
