// name: GHeapFreeBin::VisitUnused  // src: SCALEFORM_SDK (called from a matched function 0.815, 1 matched callees agree; declared void GHeapFreeBin::VisitUnused(GHeapSegVisitor *,unsigned __int64,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks 64 circular node lists at this+0x210: per node, vcall a2->[+8] over page-aligned spans, then sub_141192780 per bucket.

namespace {
// Struct_141192510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141192510_a1 {
    unsigned char _pad_0[0x210];
    long long treeRoots;  // 210  src: GUESS (low)
};
static_assert(sizeof(Struct_141192510_a1) == 0x218, "Struct_141192510_a1 layout");
}

namespace {
// Struct_141192510_v11_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141192510_v11::unk10; class not known)
struct Struct_141192510_v11_unk10 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141192510_v11_unk10) == 0x30, "Struct_141192510_v11_unk10 layout");
}

namespace {
// Struct_141192510_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192510_v11 {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    Struct_141192510_v11_unk10* segment;  // 10  src: GUESS (medium)
    unsigned int sizeBlocks;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long bigSizeBlocks;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141192510_v11) == 0x28, "Struct_141192510_v11 layout");
}

namespace {
// Struct_141192510_v15_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141192510_v15::unk10; class not known)
struct Struct_141192510_v15_unk10 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141192510_v15_unk10) == 0x30, "Struct_141192510_v15_unk10 layout");
}

namespace {
// Struct_141192510_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192510_v15 {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (medium)
    Struct_141192510_v15_unk10* segment;  // 10  src: GUESS (medium)
    unsigned int sizeBlocks;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long bigSizeBlocks;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141192510_v15) == 0x28, "Struct_141192510_v15 layout");
}
namespace {
}
extern "C" __int64 GHeapFreeBin_visitUnusedInTree(void* self, __int64 x, void* visitor, int shift, unsigned int cat);  // 141192780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_141192510(Struct_141192510_a1* self, void* visitor, int shift, unsigned int cat) {
    __int64* unk210 = &self->treeRoots;
    unsigned __int64 cnt = 0x40;
    __int64 result;
    do {
        Struct_141192510_v11* tinyHead = (Struct_141192510_v11*)unk210[-65];
        Struct_141192510_v11* unk08 = tinyHead;
        if (tinyHead) {
            unsigned __int64 unk18 = tinyHead->sizeBlocks;
            if (unk18 >= 0x41)
                unk18 = tinyHead->bigSizeBlocks;
            if ((unk18 << shift) >= 0x1000) {
                do {
                    unsigned __int64 listSpanBlocks = unk08->sizeBlocks;
                    if (listSpanBlocks >= 0x41)
                        listSpanBlocks = unk08->bigSizeBlocks;
                    if ((((unsigned __int64)unk08 + 0xFFF) & 0xFFFFFFFFFFFFF000ull) + 0x1000 <=
                        (((unsigned __int64)unk08 + (listSpanBlocks << shift)) & 0xFFFFFFFFFFFFF000ull)) {
                        unsigned __int64 start = ((unsigned __int64)unk08 + 0xFFF) & 0xFFFFFFFFFFFFF000ull;
                        unsigned __int64 end = ((unsigned __int64)unk08 + (listSpanBlocks << shift)) & 0xFFFFFFFFFFFFF000ull;
                        void* p = unk08->segment->unk28;
                        // retail +0xa7..+0xc0: r9 = page-aligned span start, [rsp+0x20] = span size (5 args, ours had 4)
                        (*(void (**)(void*, unsigned int, void*, unsigned __int64, unsigned __int64))(*(char**)visitor + 8))(
                            visitor, cat, p, start, end - start);
                    }
                    unk08 = (Struct_141192510_v11*)unk08->next;
                } while (unk08 != tinyHead);
            }
        }
        Struct_141192510_v15* treeRoot = (Struct_141192510_v15*)*unk210;
        Struct_141192510_v15* treeNode = (Struct_141192510_v15*)*unk210;
        if (treeRoot) {
            unsigned __int64 unk18 = treeRoot->sizeBlocks;
            if (unk18 >= 0x41)
                unk18 = treeRoot->bigSizeBlocks;
            if ((unk18 << shift) >= 0x1000) {
                do {
                    unsigned __int64 treeSpanBlocks = treeNode->sizeBlocks;
                    if (treeSpanBlocks >= 0x41)
                        treeSpanBlocks = treeNode->bigSizeBlocks;
                    if ((((unsigned __int64)treeNode + 0xFFF) & 0xFFFFFFFFFFFFF000ull) + 0x1000 <=
                        (((unsigned __int64)treeNode + (treeSpanBlocks << shift)) & 0xFFFFFFFFFFFFF000ull)) {
                        unsigned __int64 start = ((unsigned __int64)treeNode + 0xFFF) & 0xFFFFFFFFFFFFF000ull;
                        unsigned __int64 end = ((unsigned __int64)treeNode + (treeSpanBlocks << shift)) & 0xFFFFFFFFFFFFF000ull;
                        void* p = treeNode->segment->unk28;
                        // retail +0xa7..+0xc0: r9 = page-aligned span start, [rsp+0x20] = span size (5 args, ours had 4)
                        (*(void (**)(void*, unsigned int, void*, unsigned __int64, unsigned __int64))(*(char**)visitor + 8))(
                            visitor, cat, p, start, end - start);
                    }
                    treeNode = (Struct_141192510_v15*)treeNode->next;
                } while (treeNode != treeRoot);
            }
        }
        result = GHeapFreeBin_visitUnusedInTree(self, unk210[65], visitor, shift, cat);
        ++unk210;
        --cnt;
    } while (cnt);
    return result;
}
