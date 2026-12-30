// name: BSResource_LeafInsertWithSiblingRebalance  // src: GUESS (confidence: low) (B+tree leaf insert that shifts entries into left/right sibling leaves and refreshes parent separator)
// sub_140eca980 -- B+tree leaf insert with sibling rebalancing (the "split into a neighbour" path of
// the sorted block list). Leaf nodes hold up to 0x7e 8-byte entries (count at +0x3fc, bit 31 = leaf
// flag). a1 = left sibling leaf, a2 = right sibling leaf (either may be null), a3 = the full leaf the
// new entry (*a4) belongs to at position a5, a6/a7 = the parent separator-key array (12-byte keys) and
// the separator slot. If the right sibling has room, half of the free space is made in it by shifting
// its entries up, the tail of the leaf (+ the new entry when it lands there) is moved over, and the
// parent separator a6[a7] is refreshed from the leaf's last-kept entry; *a8 = 2. Otherwise, if the
// left sibling has room, the head of the leaf (+ new entry) goes to its end, the leaf is compacted
// and the separator a6[a7-1] is refreshed; *a8 = 1. Neither has room: *a8 = 0, returns 0.

namespace {
// Struct_140eca980_fullLeaf_el: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_140eca980_fullLeaf_el {
    unsigned long long entry;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140eca980_sepKeys_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eca980_sepKeys_el {
    unsigned char key[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140eca980_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eca980_slot {
    unsigned char _pad_0[0x8];
    unsigned char nextSlot[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eca980_slot) == 0x10, "Struct_140eca980_slot layout");
}

namespace {
// Struct_140eca980_fullLeaf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eca980_fullLeaf {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eca980_fullLeaf) == 0x400, "Struct_140eca980_fullLeaf layout");
}

namespace {
// Struct_140eca980_leftLeaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eca980_leftLeaf {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eca980_leftLeaf) == 0x400, "Struct_140eca980_leftLeaf layout");
}

namespace {
// Struct_140eca980_rightLeaf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eca980_rightLeaf {
    unsigned char _pad_0[0x3FC];
    unsigned int entryCount;  // 3FC  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eca980_rightLeaf) == 0x400, "Struct_140eca980_rightLeaf layout");
}

namespace {
// Struct_140eca980_sepDst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eca980_sepDst {
    unsigned long long fileKey;           // 00  src: GUESS (medium)
    unsigned int directoryHash;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eca980_sepDst) == 0x10, "Struct_140eca980_sepDst layout");
}
typedef unsigned long long u64;
typedef unsigned u32;

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void* memmove(void* dst, const void* src, unsigned long long n);
extern "C" int crt_memmove_s_0c1d0(void* dst, u64 dstSize, const void* src, u64 count);  // 14010c1d0: memmove_s
extern "C" int crt_memcpy_s_0c240(void* dst, u64 dstSize, const void* src, u64 count);  // 14010c240: memcpy_s

extern "C" unsigned char sub_140eca980(Struct_140eca980_leftLeaf* leftLeaf /* src: GUESS (medium) */,
                                       Struct_140eca980_rightLeaf* rightLeaf /* src: GUESS (medium) */,
                                       char* fullLeaf /* src: GUESS (medium) */,
                                       u64* newEntry /* src: GUESS (medium) */,
                                       u32 insertIdx /* src: GUESS (medium) */,
                                       char* sepKeys /* src: GUESS (medium) */,
                                       u32 sepIdx /* src: GUESS (medium) */,
                                       u32* outCase /* src: GUESS (medium) */) {
    u32 leftCount;  // src: GUESS (medium)
    u32 rightCount;  // src: GUESS (medium)
    if (leftLeaf)
        leftCount = (u32)leftLeaf->entryCount & 0x7FFFFFFFu;
    else
        leftCount = 0x7E;
    if (rightLeaf)
        rightCount = (u32)rightLeaf->entryCount & 0x7FFFFFFFu;
    else
        rightCount = 0x7E;
    if (rightCount < 0x7E) {
        u32 keepCount = (rightCount + 0x7E) >> 1;  // src: GUESS (medium)
        u32 rightFree = 0x7E - keepCount;  // src: GUESS (medium)
        if (keepCount != 0x7E && rightCount) crt_memmove_s_0c1d0(&((u64*)rightLeaf)[rightFree], 8 * rightCount, rightLeaf, 8 * rightCount);
        if (insertIdx > keepCount) {
            u32 moveCount = insertIdx - keepCount;  // src: GUESS (medium)
            u32 shiftCount = moveCount - 1;  // src: GUESS (medium)
            if (moveCount != 1) {
                crt_memcpy_s_0c240(rightLeaf, 8 * shiftCount, (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[(keepCount + 1)], 8 * shiftCount);
                shiftCount = moveCount - 1;
            }
            ((u64*)rightLeaf)[shiftCount] = *newEntry;
            if (0x7E != insertIdx) crt_memcpy_s_0c240(&((u64*)rightLeaf)[moveCount], 8 * (0x7E - insertIdx), (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[insertIdx], 8 * (0x7E - insertIdx));
            goto commit_right;  // src: GUESS (low)
        }
        if (rightFree) crt_memcpy_s_0c240(rightLeaf, 8 * rightFree, (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[keepCount], 8 * rightFree);
        u32 tailCount = keepCount - insertIdx;  // src: GUESS (medium)
        if (keepCount != insertIdx) {
            Struct_140eca980_slot* slot = (Struct_140eca980_slot*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[insertIdx];  // src: GUESS (medium)
            if (8 * tailCount) {
                if ((char*)slot == (char*)0xFFFFFFFFFFFFFFF8ull || !slot) {
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                    *(u64*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[insertIdx].entry = *newEntry;
                commit_right:
                    ((Struct_140eca980_fullLeaf*)fullLeaf)->entryCount = (keepCount + 1) | 0x80000000u;
                    rightLeaf->entryCount = (rightFree + rightCount) | 0x80000000u;
                    Struct_140eca980_sepDst* sepEntry = (Struct_140eca980_sepDst*)*(char**)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[keepCount].entry;  // src: GUESS (medium)
                    Struct_140eca980_sepDst* sepDst = (Struct_140eca980_sepDst*)&((Struct_140eca980_sepKeys_el*)sepKeys)[sepIdx];  // src: GUESS (medium)
                    sepDst->directoryHash = sepEntry->directoryHash;
                    sepDst->fileKey = sepEntry->fileKey;
                    *outCase = 2;
                    return 1;
                }
                memmove(&slot->nextSlot, slot, 8 * tailCount);
            }
        }
        *(u64*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[insertIdx].entry = *newEntry;
        goto commit_right;  // src: GUESS (low)
    }
    if (leftCount >= rightCount) {
        *outCase = 0;
        return 0;
    } else {
        u32 leftKeep = (leftCount + 0x7E) >> 1;  // src: GUESS (medium)
        u32 headCount = 0x7E - leftKeep;  // src: GUESS (medium)
        u32 newFullCount;  // src: GUESS (medium)
        if (headCount > insertIdx) {
            if (insertIdx) crt_memcpy_s_0c240(&((char**)leftLeaf)[leftCount], 8 * insertIdx, fullLeaf, 8 * insertIdx);
            u32 insertAt = leftCount + insertIdx;  // src: GUESS (medium)
            ((u64*)leftLeaf)[insertAt] = *newEntry;
            if (headCount - insertIdx != 1)
                crt_memcpy_s_0c240(&((char**)leftLeaf)[insertAt + 1], 8 * (headCount - insertIdx - 1), (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[insertIdx], 8 * (headCount - insertIdx - 1));
            newFullCount = leftKeep + 1;
            if (headCount != 1) crt_memmove_s_0c1d0(fullLeaf, 8 * leftKeep + 8, (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[(headCount - 1)], 8 * leftKeep + 8);
        } else {
            if (headCount) crt_memcpy_s_0c240(&((char**)leftLeaf)[leftCount], 8 * headCount, fullLeaf, 8 * headCount);
            u32 tailOver = insertIdx - headCount;  // src: GUESS (medium)
            if (headCount && tailOver) crt_memmove_s_0c1d0(fullLeaf, 8 * tailOver, (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[headCount], 8 * tailOver);
            u32 tailSize = 0x7E - insertIdx;  // src: GUESS (medium)
            u64 newPos = (u32)(tailOver + 1);  // src: GUESS (medium)
            *(u64*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[(insertIdx - (u64)headCount)].entry = *newEntry;
            if (insertIdx != (u32)newPos && tailSize) crt_memmove_s_0c1d0((char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[newPos], 8 * tailSize, (char*)&((Struct_140eca980_fullLeaf_el*)fullLeaf)[insertIdx], 8 * tailSize);
            newFullCount = leftKeep + 1;
        }
        ((Struct_140eca980_fullLeaf*)fullLeaf)->entryCount = newFullCount | 0x80000000u;
        leftLeaf->entryCount = (headCount + leftCount) | 0x80000000u;
        Struct_140eca980_sepDst* sepEntry2 = (Struct_140eca980_sepDst*)((char**)leftLeaf)[headCount + leftCount - 1];  // src: GUESS (medium)
        Struct_140eca980_sepDst* sepDst2 = (Struct_140eca980_sepDst*)&((Struct_140eca980_sepKeys_el*)sepKeys)[(sepIdx - 1)];  // src: GUESS (medium)
        sepDst2->directoryHash = sepEntry2->directoryHash;
        sepDst2->fileKey = sepEntry2->fileKey;
        *outCase = 1;
        return 1;
    }
}
