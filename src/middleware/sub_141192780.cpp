// name: GHeapFreeBin::visitUnusedInTree  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.680; declared void GHeapFreeBin::visitUnusedInTree(GHeapTNode const *,GHeapSegVisitor *,unsigned __int64,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Recursive walk of node tree: per-node page-range check and vtable dispatch on a3 (sub_141192780).

namespace {
// Struct_141192780_v9_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141192780_v9::unk10; class not known)
struct Struct_141192780_v9_unk10 {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_141192780_v9_unk10) == 0x30, "Struct_141192780_v9_unk10 layout");
}

namespace {
// Struct_141192780_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141192780_v9 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    Struct_141192780_v9_unk10* segment;   // 10  src: GUESS (medium)
    unsigned int blockCount;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    unsigned long long largeBlockCount;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long leftChild;                    // 30  src: GUESS (low)
    void* rightChild;                        // 38  src: GUESS (low)
    unsigned char _pad_40[0xFBF];
    unsigned char unkFFF[0x1];  // FFF  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141192780_v9) == 0x1000, "Struct_141192780_v9 layout");
}
extern "C" long long sub_141192780(long long a1, long long root, long long visitor, int shift, unsigned int cat) {
    long long result;
    if (root) {
        Struct_141192780_v9* unk38 = (Struct_141192780_v9*)root;
        do {
            sub_141192780(a1, unk38->leftChild, visitor, shift, cat);
            Struct_141192780_v9* unk08 = unk38;
            do {
                unsigned long long unk18 = unk08->blockCount;
                unsigned long long alignedStart = ((unsigned long long)&unk08->unkFFF) & 0xFFFFFFFFFFFFF000ULL;
                if (unk18 >= 0x41)
                    unk18 = unk08->largeBlockCount;
                result = alignedStart + 0x1000;
                unsigned long long end = ((unsigned long long)unk08 + (unk18 << shift)) & 0xFFFFFFFFFFFFF000ULL;
                if (alignedStart + 0x1000 <= end)
                    result = (*(long long (**)(void*, unsigned int, unsigned long long, unsigned long long, unsigned long long))(*(char**)visitor + 8))(
                        (void*)visitor, cat,
                        unk08->segment->unk28,
                        alignedStart, end - alignedStart);
                unk08 = (Struct_141192780_v9*)unk08->next;
            } while (unk08 != unk38);
            unk38 = (Struct_141192780_v9*)unk38->rightChild;
        } while (unk38);
    }
    return result;
}
