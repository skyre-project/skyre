// name: hkGeometryUtils::Node::Edge::Edge  // src: LE_MAP (??0Edge@Node@hkGeometryUtils@@QAE@IABUTriangle@12@I@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141110890_triangle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110890_triangle {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141110890_triangle) == 0x18, "Struct_141110890_triangle layout");
}

namespace {
// Struct_141110890_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141110890_v7 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_141110890_v7) == 0x18, "Struct_141110890_v7 layout");
}

namespace {
// Struct_141110890_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141110890_p {
    int endpointIndex;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long unk08;                    // 08
    int unk10;                          // 10
    int unk14;                          // 14
    long long unk18;                    // 18
    int unk20;                          // 20
    int unk24;                          // 24
    long long unk28;                    // 28
    short unk30;                        // 30
    char unk32;                         // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_141110890_p) == 0x38, "Struct_141110890_p layout");
}

struct ArrData;

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141110890(Struct_141110890_p* edgeRec /* src: GUESS (medium) */, int endpointIndex /* name src: FO4_PDB */, Struct_141110890_triangle* triangle /* name src: FO4_PDB */, int triangleIndex /* name src: FO4_PDB */) {
    Struct_141110890_p* p = edgeRec;
    p->endpointIndex = endpointIndex;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk14 = 0x80000000;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk24 = 0x80000000;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk32 = 0;
    if (p->unk10 == (p->unk14 & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&p->unk08, 0x18);
    Struct_141110890_v7* triSlot = &((Struct_141110890_v7*)p->unk08)[p->unk10];
    if (triSlot) {
        _mm_storeu_si128((__m128i*)triSlot, _mm_loadu_si128((const __m128i*)triangle));
        triSlot->unk10 = triangle->unk10;
    }
    ++p->unk10;
    if (p->unk20 == (p->unk24 & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&p->unk18, 4);
    ((int*)p->unk18)[p->unk20] = triangleIndex;
    ++p->unk20;
    return edgeRec;
}
