// name: GFxTextLineBuffer::GlyphInserter::ResetTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.609; declared void GFxTextLineBuffer::GlyphInserter::ResetTo(GFxTextLineBuffer::GlyphInserter const &))
// sub_140e33a70 -- assign array header from `src`; free trailing slots first when src is shorter and dst owns its storage

namespace {
// Struct_140e33a70_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e33a70_a0_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e33a70_a2_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e33a70_a2_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140e33a70_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e33a70_dst {
    long long glyphs;                    // 00  src: GUESS (medium)
    long long formatData;                    // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (medium)
    unsigned int glyphIndex;                 // 14  src: GUESS (low)
    unsigned int formatDataIndex;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e33a70_dst) == 0x20, "Struct_140e33a70_dst layout");
}

namespace {
// Struct_140e33a70_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e33a70_src {
    long long glyphs;                    // 00  src: GUESS (medium)
    long long formatData;                    // 08  src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned int glyphIndex;                 // 14  src: GUESS (low)
    unsigned int formatDataIndex;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e33a70_src) == 0x20, "Struct_140e33a70_src layout");
}
extern "C" void GFxTextLineBuffer_ReleasePartOfLine(void*, unsigned, void*);  // 140e336e0
extern "C" void sub_140e33a70(Struct_140e33a70_dst* dst /* src: GUESS (medium) */, Struct_140e33a70_src* src /* src: GUESS (medium) */) {
    unsigned srcCount = src->count;  // src: GUESS (medium)
    if (srcCount < dst->count && dst->glyphIndex != 0) {
        // trailing slots beyond src's count are released (ReleaseDescriptorSlots)
        GFxTextLineBuffer_ReleasePartOfLine((void*)&((Struct_140e33a70_a0_el*)src->glyphs)[(unsigned long long)srcCount], dst->count - srcCount, (void*)&((Struct_140e33a70_a2_el*)src->formatData)[(unsigned long long)src->formatDataIndex]);
    }
    dst->glyphs = src->glyphs;
    dst->formatData = src->formatData;
    dst->count = src->count;
    dst->glyphIndex = src->glyphIndex;
    dst->formatDataIndex = src->formatDataIndex;
}
