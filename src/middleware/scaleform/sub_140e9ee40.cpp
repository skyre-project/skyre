// name: GFxGlyphRasterCache::ComputeUsedArea  // src: GUESS (confidence: medium) (adds up the areas of the glyphs in all used slots)
// sub_140e9ee40: walks list at this+0xAD0 (node payload +0x10), sums per-node w*h via sub_140e9fee0.

namespace {
// Struct_140e9ee40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ee40_a1 {
    unsigned char _pad_0[0xA88];
    unsigned char unkA88[0x48];         // A88  src: SHAPE (embedded object: address only)
    unsigned char unkAD0[0x8];          // AD0  src: SHAPE (embedded object: address only)
    char* unkAD8;                       // AD8
};
static_assert(sizeof(Struct_140e9ee40_a1) == 0xAE0, "Struct_140e9ee40_a1 layout");
}

namespace {
// Struct_140e9ee40_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ee40_rdi {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_140e9ee40_rdi) == 0x18, "Struct_140e9ee40_rdi layout");
}

namespace {
// Struct_140e9ee40_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ee40_rbx {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x4];
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
};
static_assert(sizeof(Struct_140e9ee40_rbx) == 0x30, "Struct_140e9ee40_rbx layout");
}
extern "C" void GFxGlyphSlotQueue_computeGlyphArea(void* self, void* p, unsigned int* out);  // 140e9fee0

extern "C" unsigned int sub_140e9ee40(Struct_140e9ee40_a1* a1) {
    char* rbp = (char*)&a1->unkA88;
    unsigned int esi = 0;
    Struct_140e9ee40_rdi* rdi = (Struct_140e9ee40_rdi*)a1->unkAD8;
    char* r14 = (char*)&a1->unkAD0;
    while ((char*)rdi != r14) {
        int v5 = 0;
        unsigned int v8 = 0;
        Struct_140e9ee40_rbx* rbx = (Struct_140e9ee40_rbx*)rdi->unk10;
        if (rbx) {
            if (rbx->unk00)
                v8 = (unsigned int)(rbx->unk2C) * (unsigned int)(rbx->unk2E);
            GFxGlyphSlotQueue_computeGlyphArea(rbp, rbx->unk18, &v8);
            GFxGlyphSlotQueue_computeGlyphArea(rbp, rbx->unk20, &v8);
            v5 = v8;
        }
        rdi = (Struct_140e9ee40_rdi*)rdi->unk08;
        esi += v5;
    }
    return esi;
}
