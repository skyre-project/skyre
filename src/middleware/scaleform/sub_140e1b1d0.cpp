// name: GFxTextureGlyphData::GetTextureGlyph  // src: GUESS (confidence: medium) (the glyph record of an index, or an empty one made at the first use)
// sub_140e1b1d0: indexed table accessor with per-TLS lazy one-time init and atexit registration.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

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

namespace {
// Struct_140e1b1d0_tp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1b1d0_tp {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140e1b1d0_tp) == 0x2A10, "Struct_140e1b1d0_tp layout");
}

extern "C" int DAT_14369a278;
extern "C" int DAT_143276818;
extern "C" char DAT_1420ce5c8[];
extern "C" char DAT_141a3cca8[];
extern "C" char DAT_1417b1810[];
extern "C" void GRefCountImplCore_Init(void);  // 1417b1810
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" void*** sub_140e1b1d0(Struct_140e1b1d0_a1* self, unsigned int glyphIndex /* src: GUESS (medium) */) {
    if ((unsigned long long)glyphIndex < self->TextureGlyphs_Size)
        return (void***)(self->TextureGlyphs)[glyphIndex].unk00;
    unsigned long long idx = (unsigned int)g_tls_index;
    Struct_140e1b1d0_tp* tp = (Struct_140e1b1d0_tp*)*(char**)((char*)__readgsqword(0x58) + idx * 8);
    if (GFxTextureGlyphData_GetTextureGlyph_guard <= tp->initThreadEpoch)
        return (void***)GFxTextureGlyphData_emptyGlyph;
    crt_Init_thread_header(&GFxTextureGlyphData_GetTextureGlyph_guard);
    if (GFxTextureGlyphData_GetTextureGlyph_guard != -1)
        return (void***)GFxTextureGlyphData_emptyGlyph;
    *(void**)GFxTextureGlyphData_emptyGlyph = GFxTextureGlyph_vftable;
    crt_atexit(GRefCountImplCore_Init);
    crt_Init_thread_footer(&GFxTextureGlyphData_GetTextureGlyph_guard);
    return (void***)GFxTextureGlyphData_emptyGlyph;
}
