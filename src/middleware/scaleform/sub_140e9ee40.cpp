// name: GFxGlyphRasterCache::ComputeUsedArea  // src: GUESS (confidence: medium) (adds up the areas of the glyphs in all used slots)
// sub_140e9ee40: walks list at this+0xAD0 (node payload +0x10), sums per-node w*h via sub_140e9fee0.

namespace {
// Struct_140e9ee40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ee40_a1 {
    unsigned char _pad_0[0xA88];
    unsigned char slotQueue[0x48];         // A88  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char glyphList[0x8];          // AD0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* tail;                       // AD8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ee40_a1) == 0xAE0, "Struct_140e9ee40_a1 layout");
}

namespace {
// Struct_140e9ee40_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e9ee40_rdi {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    void* glyph;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ee40_rdi) == 0x18, "Struct_140e9ee40_rdi layout");
}

namespace {
// Struct_140e9ee40_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9ee40_rbx {
    void* font;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    void* leftChild;                        // 18  src: GUESS (low)
    void* rightChild;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x4];
    unsigned short width;               // 2C  src: GUESS (medium)
    unsigned short height;               // 2E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9ee40_rbx) == 0x30, "Struct_140e9ee40_rbx layout");
}
extern "C" void GFxGlyphSlotQueue_computeGlyphArea(void* self, void* p, unsigned int* out);  // 140e9fee0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e9ee40(Struct_140e9ee40_a1* cache /* src: GUESS (medium) */) {
    char* rbp = (char*)&cache->slotQueue;
    unsigned int esi = 0;
    Struct_140e9ee40_rdi* rdi = (Struct_140e9ee40_rdi*)cache->tail;
    char* r14 = (char*)&cache->glyphList;
    while ((char*)rdi != r14) {
        int nodeArea = 0;
        unsigned int glyphArea = 0;
        Struct_140e9ee40_rbx* rbx = (Struct_140e9ee40_rbx*)rdi->glyph;
        if (rbx) {
            if (rbx->font)
                glyphArea = (unsigned int)(rbx->width) * (unsigned int)(rbx->height);
            GFxGlyphSlotQueue_computeGlyphArea(rbp, rbx->leftChild, &glyphArea);
            GFxGlyphSlotQueue_computeGlyphArea(rbp, rbx->rightChild, &glyphArea);
            nodeArea = glyphArea;
        }
        rdi = (Struct_140e9ee40_rdi*)rdi->next;
        esi += nodeArea;
    }
    return esi;
}
