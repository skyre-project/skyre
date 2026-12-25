// BSPathingLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingLocation.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSPathingLocation.cpp.
#include "types/BSPathingLocation.h"
#include "field_vcall_array_lock_bit_helpers.h"
namespace {
// Struct_1411b83e0_dstRecord: the fields this code uses; src: SHAPE (15 accesses, class not known)
struct Struct_1411b83e0_dstRecord {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    void* unk20;                        // 20
    unsigned short unk28;               // 28
    unsigned char unk2A;                // 2A
};
static_assert(sizeof(Struct_1411b83e0_dstRecord) == 0x30, "Struct_1411b83e0_dstRecord layout");
}
namespace {
// Struct_1411b83e0_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b83e0_newRef {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b83e0_newRef) == 0x10, "Struct_1411b83e0_newRef layout");
}
namespace {
// Struct_1411b83e0_aspCell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b83e0_aspCell {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSPathingCell,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1411b83e0_aspCell) == 0x8, "Struct_1411b83e0_aspCell layout");
}
// Opaque_1411b83e0_firstEntry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b83e0_firstEntry;
// Opaque_1411b83e0_newRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b83e0_newRef;
namespace {
// Struct_1411b83e0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b83e0_holder {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1411b83e0_holder) == 0x18, "Struct_1411b83e0_holder layout");
}

// sub_1411b83e0  name: BSPathingLocation::SetupData  // src: FO4_PDB (BSPathingLocation::SetupData, Diaphora partial match (Same rare MD Index, ratio 0.980), agrees with candidate rank 1)
// sub_1411b83e0 -- (dst, srcVec3, pRef): copy a 3-float vector into dst[0..2], clear flag byte +0x2a, assign the
// ref-counted pointer *pRef into dst+0x20 (add-ref new / release old). Then normalise the link fields: if +0x10 is set
// mark flag bit0, reset the 16-bit slot +0x28 to 0xffff and clear +0x18; else if +0x18 points at a one-entry
// holder (count@+0x10==1) take its first entry into +0x10 (flag set, +0x18 cleared); else clear the flag and +0x10.
void BSPathingLocation::SetupData(unsigned* arLocation /* name src: FO4_PDB */, void* aspCell__p) {
    SKD_FN(1411b83e0);
    unsigned* dstRecord /* src: GUESS (medium) */ = (unsigned*)this;
    Struct_1411b83e0_aspCell* aspCell /* name src: FO4_PDB */ = (Struct_1411b83e0_aspCell*)aspCell__p;
    dstRecord[0] = arLocation[0];
    dstRecord[1] = arLocation[1];
    dstRecord[2] = arLocation[2];
    ((Struct_1411b83e0_dstRecord*)dstRecord)->unk2A = 0;
    Opaque_1411b83e0_newRef* newRef = (Opaque_1411b83e0_newRef*)aspCell->ptr;  // src: GUESS (medium)
    void* oldRef = ((Struct_1411b83e0_dstRecord*)dstRecord)->unk20;  // src: GUESS (medium)
    if (newRef != oldRef) {
        // add-ref the new object before releasing the old one
        if (newRef) _InterlockedIncrement((volatile long*)((Struct_1411b83e0_newRef*)newRef)->unk08);
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk20 = newRef;
        RelNi(oldRef);
    }
    if (((Struct_1411b83e0_dstRecord*)dstRecord)->unk10 != 0) {
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk2A |= 1;
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk28 = 0xffff;
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk18 = 0;
        return;
    }
    Struct_1411b83e0_holder* holder = (Struct_1411b83e0_holder*)((void**)((Struct_1411b83e0_dstRecord*)dstRecord)->unk18);  // src: GUESS (medium)
    if (holder != 0 && holder->unk10 == 1) {
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk2A |= 1;
        Opaque_1411b83e0_firstEntry* firstEntry = (Opaque_1411b83e0_firstEntry*)*(void**)holder->unk00;  // src: GUESS (low)
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk28 = 0xffff;
        *(void**)&((Struct_1411b83e0_dstRecord*)dstRecord)->unk10 = firstEntry;
        ((Struct_1411b83e0_dstRecord*)dstRecord)->unk18 = 0;
        return;
    }
    ((Struct_1411b83e0_dstRecord*)dstRecord)->unk2A &= 0xfe;
    ((Struct_1411b83e0_dstRecord*)dstRecord)->unk28 = 0xffff;
    ((Struct_1411b83e0_dstRecord*)dstRecord)->unk10 = 0;
}
