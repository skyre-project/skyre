// NiSkinPartition__BoneSet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSkinPartition__BoneSet.h
#include "types/NiSkinPartition__BoneSet.h"
#include "types/NiRefObject.h"
#include <stdint.h>
// sub_140f08610: returns true if the u16 array at a2 (count +0xC) is a subsequence of a1's u16 array (count +0xC).
namespace {
// Struct_140f08610_haystack: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f08610_haystack {
    unsigned short* bones;  // 00; src: GUESS (confidence: low) (read off the code: haystack->unk00 -> unsigned short*); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int boneCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f08610_haystack) == 0x10, "Struct_140f08610_haystack layout");
}
// sub_140f086b0: lockstep walk over two u16 sorted arrays (0xFFFF sentinel); returns step count
namespace {
// Struct_140f086b0_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f086b0_lhs {
    void* bones;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int boneCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f086b0_lhs) == 0x10, "Struct_140f086b0_lhs layout");
}
namespace {
// Struct_140f08760_listB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f08760_listB {
    void* bones;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int boneCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f08760_listB) == 0x10, "Struct_140f08760_listB layout");
}
extern "C" long long crt_NiMalloc(long long id);
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (medium) old u16 buffer being freed */);

// sub_140f08610  name: NiSkinPartition::BoneSet::Contains  // src: LE_MAP (?Contains@BoneSet@NiSkinPartition@@QBE_NABV12@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140f08610: returns true if the u16 array at a2 (count +0xC) is a subsequence of a1's u16 array (count +0xC).
// static
char NiSkinPartition__BoneSet::Contains(void* haystack__p, void* kThat__p) {
    SKD_FN(140f08610);
    Struct_140f08610_haystack* haystack /* src: GUESS (medium) */ = (Struct_140f08610_haystack*)haystack__p;
    Struct_140f08610_haystack* kThat /* name src: FO4_PDB */ = (Struct_140f08610_haystack*)kThat__p;
    unsigned int needleCount = kThat->boneCount;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (low)
    unsigned int j = 0;  // src: GUESS (low)
    if (!needleCount)
        return 1;
    unsigned int haystackCount = haystack->boneCount;  // src: GUESS (medium)
    for (;;) {
        bool atEnd = (i == haystackCount);  // src: GUESS (low)
        // advance haystack to the next element >= the current needle element
        if (i < haystackCount) {
            do {
                if (haystack->bones[i] >= kThat->bones[j])
                    break;
                i = i + 1;
            } while (i < haystackCount);
            atEnd = (i == haystackCount);
        }
        if (atEnd || haystack->bones[i] != kThat->bones[j])
            break;
        i = i + 1;
        if (++j >= needleCount)
            return 1;
    }
    return 0;
}

// sub_140f086b0  name: NiSkinPartition::BoneSet::MergedSize  // src: FO4_PDB (order: between 140f08610 and 140f09490; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 160, here 160)
// sub_140f086b0: lockstep walk over two u16 sorted arrays (0xFFFF sentinel); returns step count
unsigned int NiSkinPartition__BoneSet::MergedSize(void* rhs__p) {
    SKD_FN(140f086b0);
    Struct_140f086b0_lhs* lhs /* src: GUESS (low) */ = (Struct_140f086b0_lhs*)this;
    Struct_140f086b0_lhs* rhs /* src: GUESS (low) */ = (Struct_140f086b0_lhs*)rhs__p;
    unsigned short* lhsKeys = (unsigned short*)lhs->bones;  // src: GUESS (medium)
    unsigned short* rhsKeys = (unsigned short*)rhs->bones;  // src: GUESS (medium)
    unsigned int lhsIdx = 0;  // src: GUESS (medium)
    unsigned int rhsIdx = 0;  // src: GUESS (medium)
    unsigned int steps = 0;  // src: GUESS (medium)
    unsigned short lhsKey = lhsKeys[0];  // src: GUESS (medium)
    unsigned short rhsKey = rhsKeys[0];  // src: GUESS (medium)
    while (lhsKey != 0xFFFF || rhsKey != 0xFFFF) {
        if (rhsKey >= lhsKey) {
            if (rhsKey == lhsKey) {
                rhsIdx = rhsIdx + 1;
                if (rhsIdx >= rhs->boneCount)
                    rhsKey = 0xFFFF;
                else
                    rhsKey = rhsKeys[rhsIdx];
            }
            lhsIdx = lhsIdx + 1;
            if (lhsIdx >= lhs->boneCount)
                lhsKey = 0xFFFF;
            else
                lhsKey = lhsKeys[lhsIdx];
            steps++;
        } else {
            rhsIdx = rhsIdx + 1;
            if (rhsIdx >= rhs->boneCount)
                rhsKey = 0xFFFF;
            else
                rhsKey = rhsKeys[rhsIdx];
            steps++;
        }
    }
    return steps;  // src: GUESS (low)
}

// sub_140f08760  name: NiSkinPartition::BoneSet::Merge  // src: FO4_PDB (order: between 140f08610 and 140f09490; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 281, here 278)
// sub_140f08760: merge two sorted u16 sequences (0xFFFF sentinel) into a new buffer, free old buffer of a1, update a1.
long long NiSkinPartition__BoneSet::Merge(void* listB__p) {
    SKD_FN(140f08760);
    Struct_140f08760_listB* listB /* src: GUESS (low) */ = (Struct_140f08760_listB*)listB__p;
    unsigned int idxB = 0;  // src: GUESS (medium) read index into listB
    unsigned int idxA = 0;  // src: GUESS (medium) read index into listA
    unsigned int outCount = 0;  // src: GUESS (medium) number of values written to merged buffer
    uint16_t headA = **(uint16_t**)((NiRefObject*)this);  // src: GUESS (medium) current head value of listA
    uint16_t headB = *(uint16_t*)listB->bones;  // src: GUESS (medium) current head value of listB
    unsigned int total = listB->boneCount + *(uint32_t*)&((NiRefObject*)this)->unk0C;  // src: GUESS (medium) combined count, sizes the new buffer
    uint16_t* merged = (uint16_t*)crt_NiMalloc(2LL * total);  // src: GUESS (medium) new u16 buffer [retyped merged -> uint16_t*: GUESS (confidence: low), read off the code]
    while (headA != 0xFFFF || headB != 0xFFFF) {
        if (headB >= headA) {
            uint16_t taken = headA;  // src: GUESS (medium) value emitted this step
            if (headB == headA) {
                idxB = idxB + 1;
                if (idxB >= listB->boneCount)
                    headB = 0xFFFF;
                else
                    headB = ((uint16_t*)listB->bones)[idxB];
            }
            idxA = idxA + 1;
            if (idxA >= *(uint32_t*)&((NiRefObject*)this)->unk0C) {
                headA = 0xFFFF;
            } else {
                headA = ((uint16_t*)*(char**)((NiRefObject*)this))[idxA];
            }
            merged[outCount] = taken;
            outCount++;
        } else {
            idxB = idxB + 1;
            uint16_t taken = headB;  // src: GUESS (medium) value emitted this step
            if (idxB >= listB->boneCount) {
                headB = 0xFFFF;
            } else {
                headB = ((uint16_t*)listB->bones)[idxB];
            }
            merged[outCount] = taken;
            outCount++;
        }
    }
    crt_NiFree(*(char**)((NiRefObject*)this));
    ((NiRefObject*)this)->_refCount = total;
    *(char**)((NiRefObject*)this) = (char*)merged;
    *(uint32_t*)&((NiRefObject*)this)->unk0C = outCount;
    return total;
}
