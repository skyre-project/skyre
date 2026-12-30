// name: BSTArray<AvoidActorInfo,BSTArrayHeapAllocator>::ConstructDefaultItems  // src: FO4_PDB (BSTArray<AvoidActorInfo,BSTArrayHeapAllocator>::ConstructDefaultItems, confidence: high; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_14121fc10: default-initialises `count` 0x40-byte elements of array *a1 starting at index `idx`.
#include "types/Struct_14121fc10.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14121fc10_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14121fc10_elem {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
};
static_assert(sizeof(Struct_14121fc10_elem) == 0x40, "Struct_14121fc10_elem layout");
}
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331c45c[];
extern "C" char DAT_14331c460[];

extern "C" void sub_14121fc10(Struct_14121fc10* elemArray /* src: GUESS (medium) */, unsigned startIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    Struct_14121fc10_elem* elem = &((Struct_14121fc10_elem*)elemArray->entries)[(unsigned long long)startIndex];  // src: GUESS (medium) element pointer, 0x40-byte stride
    for (u64 remaining = count; remaining; --remaining, ++elem) {  // src: GUESS (high) loop over count elements
        elem->unk00 = *(float*)NiPoint3_ZERO;
        elem->unk04 = *(float*)g_HighProcessData_ctor_float;
        elem->unk08 = *(float*)g_HighProcessData_ctor_float_2;
        elem->unk0C = *(float*)NiPoint3_ZERO;
        elem->unk10 = *(float*)g_HighProcessData_ctor_float;
        elem->unk14 = *(float*)g_HighProcessData_ctor_float_2;
        elem->unk18 = 0;
        elem->unk20 = 0;
        elem->unk24 = 0xffffffffu;
        elem->unk28 = 0;
        elem->unk30 = 0;
        // 0x7f7fffff is the IEEE bit pattern of FLT_MAX; the 8-byte store also zeroes elem+0x38
        *(unsigned long long*)elem->unk34 = 0x7f7fffffull;
        elem->unk3C = 0;
    }
}
