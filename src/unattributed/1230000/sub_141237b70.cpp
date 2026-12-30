// name: VisitBlockFields  // src: GUESS (confidence: low) (calls visitor vtable slot 0 once, then slot 1 on 4-byte fields at 0x08..0x3c)

namespace {
// Struct_141237b70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141237b70_unk00 {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141237b70_unk00) == 0x10, "Struct_141237b70_unk00 layout");
}

namespace {
// Struct_141237b70_block: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141237b70_block {
    unsigned char _pad_0[0x8];
    unsigned char grid[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141237b70_block) == 0x40, "Struct_141237b70_block layout");
}

namespace {
// Struct_141237b70_visitor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237b70_visitor {
    Struct_141237b70_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_141237b70_visitor) == 0x8, "Struct_141237b70_visitor layout");
}

// Opaque_141237b70_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141237b70_block;

extern "C" long long sub_141237b70(Opaque_141237b70_block* block /* src: GUESS (low) */, Struct_141237b70_visitor* visitor /* src: GUESS (low) */) {
    typedef long long (*VF)(void*, void*);
    // slot 0 of the visitor's vtable is called once with the block before iteration
    (*(VF*)(visitor->unk00)->unk00)(visitor, block);
    char* p = (char*)((Struct_141237b70_block*)block)->grid;  // src: GUESS (medium)
    int outer = 5;  // src: GUESS (low)
    do {
        int inner = 2;  // src: GUESS (low)
        do {
            // slot 1 is called for each entry in the 5x2 grid of 4-byte fields
            (*(VF*)(visitor->unk00)->unk08)(visitor, p);
            p += 4;
            --inner;
        } while (inner);
        --outer;
    } while (outer);
    // remaining four 4-byte fields at offsets 0x30..0x3c
    (*(VF*)(visitor->unk00)->unk08)(visitor, ((Struct_141237b70_block*)block)->unk30);
    (*(VF*)(visitor->unk00)->unk08)(visitor, ((Struct_141237b70_block*)block)->unk34);
    (*(VF*)(visitor->unk00)->unk08)(visitor, ((Struct_141237b70_block*)block)->unk38);
    return (*(VF*)(visitor->unk00)->unk08)(visitor, ((Struct_141237b70_block*)block)->unk3C);
}
