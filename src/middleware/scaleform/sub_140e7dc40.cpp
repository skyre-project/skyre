// name: GFxFontCompactor::ComputeGlyphHash  // src: GUESS (confidence: medium) (hash of a glyph's bytes in the paged data up to its end)
// Table-driven rolling hash over bytes [a2, sub_140e81930()) using chunked table at a1->+0x18->+0x18.

namespace {
// Struct_140e7dc40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7dc40_a1 {
    unsigned char _pad_0[0x18];
    char* byteArray;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7dc40_a1) == 0x20, "Struct_140e7dc40_a1 layout");
}

namespace {
// Struct_140e7dc40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7dc40_p {
    unsigned char _pad_0[0x18];
    void* chunks;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e7dc40_p) == 0x20, "Struct_140e7dc40_p layout");
}
extern "C" unsigned int GFxFontCompactor_GlyphEnd(char* self, unsigned int start);  // 140e81930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140e7dc40(Struct_140e7dc40_a1* self /* src: GUESS (medium) */, unsigned int start /* src: GUESS (medium) */) {
    unsigned int hash = 0;
    unsigned int i = GFxFontCompactor_GlyphEnd((char*)self, start);  // retail passes the caller's own argument on (it was left to chance; droppedarg_audit.py, 2026-11-11)
    if (start < i) {
        Struct_140e7dc40_p* p = (Struct_140e7dc40_p*)self->byteArray;
        char** chunks = (char**)p->chunks;
        while (start < i) {
            unsigned int lo = start & 0xFFF;
            unsigned int hi = start++ >> 0xC;
            hash = (unsigned char)(*(chunks + hi))[lo] ^ (0x21 * hash);
        }
    }
    return hash;
}
