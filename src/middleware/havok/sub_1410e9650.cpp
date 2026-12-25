// name: hkpCompressedMeshShapeBuilder::appendGeometry  // src: GUESS (confidence: medium) (adds the triangles of another geometry with their vertex indices moved, then its vertices)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410e9650: init-range helper; loops over records at a2+0x10 adding a2[+8] to 3 dwords each, then tail-calls sub_1410ebf20.
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410e9650_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e9650_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e9650_a2) == 0x20, "Struct_1410e9650_a2 layout");
}

namespace {
// Struct_1410e9650_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410e9650_a3 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1410e9650_a3) == 0x20, "Struct_1410e9650_a3 layout");
}
extern "C" void BSTArray_AppendRange(void*, void*, void*, unsigned int);  // 1410ebdd0
extern "C" long long hkArray_append_ebf20(void*, void*, void*, unsigned int);  // 1410ebf20
extern "C" char DAT_1420bce08[];

extern "C" long long sub_1410e9650(hkpCompressedMeshShapeBuilder* self, Struct_1410e9650_a2* dest /* src: GUESS (medium) */, Struct_1410e9650_a3* geom /* src: GUESS (medium) */) {
    long long i = dest->unk18;
    int unk08 = dest->unk08;
    BSTArray_AppendRange(&dest->unk10, hkContainerHeapAllocator_s_alloc, geom->unk10, geom->unk18);
    if ((int)i < dest->unk18) {
        long long position = 0x10 * i;
        do {
            position += 0x10;
            i = (int)(i + 1);
            *(int*)(position + (char*)dest->unk10 - 0x10) += unk08;
            *(int*)(position + (char*)dest->unk10 - 0xC) += unk08;
            *(int*)(position + (char*)dest->unk10 - 0x8) += unk08;
        } while ((int)i < dest->unk18);
    }
    return hkArray_append_ebf20(dest, hkContainerHeapAllocator_s_alloc, geom->unk00, geom->unk08);
}
