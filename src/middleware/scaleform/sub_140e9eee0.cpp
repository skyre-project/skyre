// name: GFxGlyphSlotQueue::ComputeUsedArea  // src: GUESS (confidence: medium) (adds up the areas of the glyphs in all used slots)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140e9eee0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxGlyphSlotQueue, field names from there)
struct Struct_140e9eee0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char SlotQueue[0x8];           // 48  src: SHAPE (embedded object: address only)
    char* tail;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9eee0_a1) == 0x58, "Struct_140e9eee0_a1 layout");
}

namespace {
// Struct_140e9eee0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9eee0_v1 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    void* glyph;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9eee0_v1) == 0x18, "Struct_140e9eee0_v1 layout");
}

namespace {
// Struct_140e9eee0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9eee0_v6 {
    void* font;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    void* leftChild;                        // 18  src: GUESS (low)
    void* rightChild;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x4];
    unsigned short width;               // 2C  src: GUESS (medium)
    unsigned short height;               // 2E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9eee0_v6) == 0x30, "Struct_140e9eee0_v6 layout");
}
extern "C" void GFxGlyphSlotQueue_computeGlyphArea(void* self, void* p, int* out);  // 140e9fee0

extern "C" unsigned int sub_140e9eee0(Struct_140e9eee0_a1* self) {
    Struct_140e9eee0_v1* unk50 = (Struct_140e9eee0_v1*)self->tail;
    char* unk48 = (char*)&self->SlotQueue;
    unsigned int i = 0;
    int copy;
    for (; (char*)unk50 != unk48; i += copy) {
        int used;
        copy = 0;
        used = 0;
        Struct_140e9eee0_v6* unk10 = (Struct_140e9eee0_v6*)unk50->glyph;
        if (unk10) {
            if (unk10->font)
                used = unk10->width * unk10->height;
            GFxGlyphSlotQueue_computeGlyphArea(self, unk10->leftChild, &used);
            GFxGlyphSlotQueue_computeGlyphArea(self, unk10->rightChild, &used);
            copy = used;
        }
        unk50 = (Struct_140e9eee0_v1*)unk50->next;
    }
    return i;
}
