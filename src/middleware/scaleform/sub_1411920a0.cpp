// name: GHeapFreeBin::Push  // src: GUESS (confidence: medium) (puts a free block into the list of its size, or into the tree when it is large)
// sub_1411920a0: Scaleform page-bin free list -- push a free block onto its size bin. Size in blocks: the u32 at
// +0x18, or the qword at +0x20 when that is >= 0x41. Account it (+0x618), then sizes 1..0x40 go to the first bin
// set (mask at +0, list heads at +8..), 0x41..0x80 to the second (mask +0x208, heads +0x210..), larger to the
// tree at +0x410 (sub_141192170). Each bin is a ring (+0 next, +8 prev); the block becomes the new head.

namespace {
// Struct_141194860_unk38: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141194860_unk38 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_Push_head: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Push_head {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_1411920a0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411920a0_blk {
    unsigned char _pad_0[0x18];
    unsigned int sizeUnits;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long largeSize;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411920a0_blk) == 0x28, "Struct_1411920a0_blk layout");
}

namespace {
// Struct_1411920a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411920a0_self {
    unsigned long long smallMask;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x200];
    unsigned long long mediumMask;  // 208  src: GUESS (low)
    unsigned char _pad_210[0x200];
    unsigned char treeBins[0x208];        // 410  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long freeUnits;          // 618  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411920a0_self) == 0x620, "Struct_1411920a0_self layout");
}
extern "C" long long GHeapTreeBin_Push(char* tree, char* block);  // 141192170

namespace {
__forceinline void Push(unsigned long long* set, unsigned long long bit, char* blk) {
    char* head = (char*)set[bit + 1];
    if (head) {
        *(char**)blk = head;
        ((Struct_141194860_unk38*)blk)->unk08 = ((Struct_Push_head*)head)->unk08;
        **(char***)&((Struct_Push_head*)head)->unk08 = blk;
        ((Struct_Push_head*)head)->unk08 = blk;
    } else {
        ((Struct_141194860_unk38*)blk)->unk08 = blk;
        *(char**)blk = blk;
    }
    set[bit + 1] = (unsigned long long)blk;
    set[0] |= 1ull << bit;
}
}

extern "C" long long sub_1411920a0(Struct_1411920a0_self* self, Struct_1411920a0_blk* blk) {
    unsigned long long n = blk->sizeUnits;
    if (n >= 0x41)
        n = blk->largeSize;
    self->freeUnits += n;
    if (n <= 0x40) {
        Push((unsigned long long*)self, n - 1, (char*)blk);
        return self->smallMask;
    }
    if (n <= 0x80) {
        Push(&self->mediumMask, n - 0x41, (char*)blk);
        return self->mediumMask;
    }
    return GHeapTreeBin_Push((char*)&self->treeBins, (char*)blk);
}
