// name: ScenegraphUtils::`anonymous namespace'::AccumulateTransformToChildRec  // src: FO4_PDB (ScenegraphUtils::`anonymous namespace'::AccumulateTransformToChildRec, confidence: medium; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 0.71; callees same 0, other 0)
#include "types/Struct_140665ba0.h"
#include <intrin.h>

namespace {
// Struct_140665ba0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140665ba0_node_2 {
    unsigned char _pad_0[0x48];
    float localTransform;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140665ba0_node_2) == 0x4C, "Struct_140665ba0_node_2 layout");
}

namespace {
// Struct_140665ba0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140665ba0_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140665ba0_dst) == 0x18, "Struct_140665ba0_dst layout");
}

namespace {
// Struct_140665ba0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140665ba0_node {
    unsigned char _pad_0[0x30];
    char* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140665ba0_node) == 0x38, "Struct_140665ba0_node layout");
}

namespace {
// Struct_140665ba0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140665ba0_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140665ba0_src) == 0x38, "Struct_140665ba0_src layout");
}

extern "C" float* NiTransform_times(void* A, void* out, void* B);  // 1403059a0

extern "C" bool sub_140665ba0(char* listEnd /* src: GUESS (medium) */, char* listHead /* src: GUESS (medium) */, Struct_140665ba0* dst /* src: GUESS (medium) */) {
    char xform[72];  // src: GUESS (medium) scratch buffer for the callee's output
    Struct_140665ba0_node* node = (Struct_140665ba0_node*)listHead;  // src: GUESS (medium)
    if (listHead != listEnd) {
        for (;;) {
            if (!node) break;
            // Compute the transform for this node and copy its 0x34 bytes into dst.
            Struct_140665ba0_src* src = (Struct_140665ba0_src*)NiTransform_times(dst, xform, &((Struct_140665ba0_node_2*)node)->localTransform);  // src: GUESS (low)
            _mm_storeu_si128((__m128i*)dst, _mm_loadu_si128((__m128i*)src));
            _mm_storeu_si128((__m128i*)((Struct_140665ba0_dst*)dst)->unk10, _mm_loadu_si128((__m128i*)&src->unk10));
            dst->unk20 = src->unk20;
            dst->unk24 = src->unk24;
            dst->unk28 = src->unk28;
            dst->unk2C = src->unk2C;
            dst->unk30 = src->unk30;
            node = (Struct_140665ba0_node*)node->parent;  // next link in the list
            if ((char*)node == listEnd) break;
        }
    }
    return node != 0;
}
