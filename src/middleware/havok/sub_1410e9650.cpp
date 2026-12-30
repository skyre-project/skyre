// name: hkpCompressedMeshShapeBuilder::appendGeometry  // src: GUESS (confidence: medium) (adds the triangles of another geometry with their vertex indices moved, then its vertices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e9650: init-range helper; loops over records at a2+0x10 adding a2[+8] to 3 dwords each, then tail-calls sub_1410ebf20.
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410e9650_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e9650_a2 {
    unsigned char _pad_0[0x8];
    int vertexCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* triangles;                        // 10  src: GUESS (medium)
    int triangleCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e9650_a2) == 0x20, "Struct_1410e9650_a2 layout");
}

namespace {
// Struct_1410e9650_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e9650_a3 {
    void* vertices;                        // 00  src: GUESS (medium)
    unsigned int vertexCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* triangles;                        // 10  src: GUESS (medium)
    unsigned int triangleCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e9650_a3) == 0x20, "Struct_1410e9650_a3 layout");
}
extern "C" void BSTArray_AppendRange(void*, void*, void*, unsigned int);  // 1410ebdd0
extern "C" long long hkArray_append_ebf20(void*, void*, void*, unsigned int);  // 1410ebf20
extern "C" char DAT_1420bce08[];

extern "C" long long sub_1410e9650(hkpCompressedMeshShapeBuilder* self, Struct_1410e9650_a2* dest /* src: GUESS (medium) */, Struct_1410e9650_a3* geom /* src: GUESS (medium) */) {
    long long i = dest->triangleCount;
    int unk08 = dest->vertexCount;
    BSTArray_AppendRange(&dest->triangles, hkContainerHeapAllocator_s_alloc, geom->triangles, geom->triangleCount);
    if ((int)i < dest->triangleCount) {
        long long position = 0x10 * i;
        do {
            position += 0x10;
            i = (int)(i + 1);
            *(int*)(position + (char*)dest->triangles - 0x10) += unk08;
            *(int*)(position + (char*)dest->triangles - 0xC) += unk08;
            *(int*)(position + (char*)dest->triangles - 0x8) += unk08;
        } while ((int)i < dest->triangleCount);
    }
    return hkArray_append_ebf20(dest, hkContainerHeapAllocator_s_alloc, geom->vertices, geom->vertexCount);
}
