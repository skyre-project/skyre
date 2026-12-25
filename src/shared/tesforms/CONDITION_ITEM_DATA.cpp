// CONDITION_ITEM_DATA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CONDITION_ITEM_DATA.h
#include "types/CONDITION_ITEM_DATA.h"
// Copy-constructs a 0x2A-byte record: qword, two dwords, sub-object at +0x10 via sub_1404a88f0, two bytes at +0x28/+0x29.
namespace {
// Struct_1404a72e0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a72e0_s {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char functionData[0x18];   // 10  // src: FO4_PDB (confidence: medium) (CONDITION_ITEM_DATA::FunctionData)
    char unk28;                         // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1404a72e0_s) == 0x30, "Struct_1404a72e0_s layout");
}
extern "C" void TESParameters_Copy(void* a, void* b);
// sub_1404a7330: field-wise inequality test of two records; tail-calls sub_1404a8ad0 on the +0x10 sub-object.
namespace {
// Struct_1404a7330_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a7330_lhs {
    long long unk00;                    // 00
    int unk08;                          // 08
    int dataID;                         // 0C  // src: FO4_PDB (confidence: medium) (CONDITION_ITEM_DATA::uiDataID)
    unsigned char functionData[0x18];   // 10  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CONDITION_ITEM_DATA::FunctionData)
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_1404a7330_lhs) == 0x30, "Struct_1404a7330_lhs layout");
}
extern "C" unsigned long long TESParameters_Compare(void* rhsSub /* src: GUESS (low) */, void* lhsSub /* src: GUESS (low) */);

// sub_1404a72e0  name: CONDITION_ITEM_DATA::Copy  // src: FO4_PDB (CONDITION_ITEM_DATA::Copy, callerprop (fixpoint) sim 0.95)
// Copy-constructs a 0x2A-byte record: qword, two dwords, sub-object at +0x10 via sub_1404a88f0, two bytes at +0x28/+0x29.
__int64 CONDITION_ITEM_DATA::Copy(void* arCopyFrom__p) {
    SKD_FN(1404a72e0);
    Struct_1404a72e0_s* dst /* src: GUESS (medium) */ = (Struct_1404a72e0_s*)this;
    Struct_1404a72e0_s* arCopyFrom /* name src: FO4_PDB */ = (Struct_1404a72e0_s*)arCopyFrom__p;
    Struct_1404a72e0_s* d = dst;  // src: GUESS (medium) destination record
    Struct_1404a72e0_s* s = arCopyFrom;  // src: GUESS (medium) source record
    d->unk00 = s->unk00;
    d->unk08 = s->unk08;
    d->unk0C = s->unk0C;
    TESParameters_Copy(&s->functionData, &d->functionData);
    d->unk28 = s->unk28;
    unsigned char value = s->unk29;  // src: GUESS (low) byte at +0x29, copied and returned
    d->unk29 = value;
    return value;  // src: GUESS (low)
}

// sub_1404a7330  name: CONDITION_ITEM_DATA::Compare  // src: FO4_PDB (CONDITION_ITEM_DATA::Compare, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.974), agrees with candidate rank 1)
// sub_1404a7330: field-wise inequality test of two records; tail-calls sub_1404a8ad0 on the +0x10 sub-object.
char CONDITION_ITEM_DATA::Compare(void* arCompare__p) {
    SKD_FN(1404a7330);
    Struct_1404a7330_lhs* lhs /* src: GUESS (medium) */ = (Struct_1404a7330_lhs*)this;
    Struct_1404a7330_lhs* arCompare /* name src: FO4_PDB */ = (Struct_1404a7330_lhs*)arCompare__p;
    char subMismatch;  // src: GUESS (medium)
    if (lhs->unk28 != arCompare->unk28)
        return 1;
    if (lhs->unk00 != arCompare->unk00)
        return 1;
    if (lhs->unk29 != arCompare->unk29)
        return 1;
    if (lhs->unk08 != arCompare->unk08)
        return 1;
    if (lhs->dataID != arCompare->dataID)
        return 1;
    subMismatch = TESParameters_Compare(&arCompare->functionData, &lhs->functionData);  // src: GUESS (low)
    if (subMismatch)
        return 1;
    return subMismatch;  // src: GUESS (low)
}
