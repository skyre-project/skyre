// name: GFxGlyphSlotQueue::ComputeUsedArea  // src: GUESS (confidence: medium) (adds up the areas of the glyphs in all used slots)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140e9eee0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxGlyphSlotQueue, field names from there)
struct Struct_140e9eee0_a1 {
    unsigned char _pad_0[0x48];
    unsigned char SlotQueue[0x8];           // 48  src: SHAPE (embedded object: address only)
    char* unk50;                        // 50
};
static_assert(sizeof(Struct_140e9eee0_a1) == 0x58, "Struct_140e9eee0_a1 layout");
}

namespace {
// Struct_140e9eee0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9eee0_v1 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140e9eee0_v1) == 0x18, "Struct_140e9eee0_v1 layout");
}

namespace {
// Struct_140e9eee0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9eee0_v6 {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x4];
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
};
static_assert(sizeof(Struct_140e9eee0_v6) == 0x30, "Struct_140e9eee0_v6 layout");
}
extern "C" void GFxGlyphSlotQueue_computeGlyphArea(void* self, void* p, int* out);  // 140e9fee0

extern "C" unsigned int sub_140e9eee0(Struct_140e9eee0_a1* self) {
    Struct_140e9eee0_v1* unk50 = (Struct_140e9eee0_v1*)self->unk50;
    char* unk48 = (char*)&self->SlotQueue;
    unsigned int i = 0;
    int copy;
    for (; (char*)unk50 != unk48; i += copy) {
        int used;
        copy = 0;
        used = 0;
        Struct_140e9eee0_v6* unk10 = (Struct_140e9eee0_v6*)unk50->unk10;
        if (unk10) {
            if (unk10->unk00)
                used = unk10->unk2C * unk10->unk2E;
            GFxGlyphSlotQueue_computeGlyphArea(self, unk10->unk18, &used);
            GFxGlyphSlotQueue_computeGlyphArea(self, unk10->unk20, &used);
            copy = used;
        }
        unk50 = (Struct_140e9eee0_v1*)unk50->next;
    }
    return i;
}
