// name: GFxTextureGlyphData::GetTextureGlyph  // src: GUESS (confidence: medium) (the glyph record of an index, or an empty one made at the first use)
// sub_140e1b1d0: indexed table accessor with per-TLS lazy one-time init and atexit registration.
#include <windows.h>
#include <intrin.h>
#include "skd.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3cca8[];

namespace {
// Struct_140e1b1d0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e1b1d0_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x30];
};
static_assert(sizeof(Struct_140e1b1d0_unk28_el) == 0x38, "Struct_140e1b1d0_unk28_el layout");
}

namespace {
// Struct_140e1b1d0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GFxTextureGlyphData (confidence: medium), field names from there)
struct Struct_140e1b1d0_a1 {
    unsigned char _pad_0[0x28];
    Struct_140e1b1d0_unk28_el* TextureGlyphs;   // 28
    unsigned long long TextureGlyphs_Size;           // 30
};
static_assert(sizeof(Struct_140e1b1d0_a1) == 0x38, "Struct_140e1b1d0_a1 layout");
}

extern "C" char DAT_1417b1810[];

extern "C" void SKD_BY_ADDRESS(140cf3100)(void* self);   // GRefCountImplCore::~GRefCountImplCore
extern "C" void SKD_BY_ADDRESS(140d07fb0)(void* resource);  // GFxResource::Release

namespace {
// What is drawn for a glyph that is not there.
struct GlyphImage {
    const void* vtable;  // 00
    int refCount;        // 08
    int pad0C;
    int kind;            // 10 0: the image is an object, else its number  src: GUESS (low)
    int pad14;
    void* image;         // 18
    void* unk20[3];
    constexpr GlyphImage() : vtable(GRefCountImplCore_vftable), refCount(1), pad0C(0), kind(0), pad14(0), image(nullptr), unk20() {}
};

struct EmptyGlyph : GlyphImage {
    __forceinline EmptyGlyph() { vtable = GFxTextureGlyph_vftable; }
    __forceinline ~EmptyGlyph() {
        vtable = GFxTextureGlyph_vftable;
        if (kind == 0 && image)
            SKD_BY_ADDRESS(140d07fb0)(image);
        SKD_BY_ADDRESS(140cf3100)(this);
    }
};

__forceinline EmptyGlyph* GetEmptyGlyph() {
    static EmptyGlyph empty;
    return &empty;
}
}

extern "C" void*** sub_140e1b1d0(Struct_140e1b1d0_a1* self, unsigned int glyphIndex /* src: GUESS (medium) */) {
    if (glyphIndex >= self->TextureGlyphs_Size)
        return (void***)GetEmptyGlyph();
    return (void***)(self->TextureGlyphs)[glyphIndex].unk00;
}
