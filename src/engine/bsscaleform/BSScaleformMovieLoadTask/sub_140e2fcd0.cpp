// name: GFxTextLineBuffer::Display  // src: GUESS (confidence: medium) (self is a line buffer with line array, scroll and visible-rect fields; draws glyphs via font cache a)
// sub_140e2fcd0 -- Scaleform GFx text line buffer display (GFxTextLineBuffer::Display in the 3.3 lineage).
// self = line buffer: +0 line ptr array, +8 line count, +0x18 batch package, +0x20 font cache manager impl,
// +0x28 geometry {first visible line, visible rect L/T/R/B (+0x2c..+0x38), h-scroll (+0x3c), source text
// matrix (+0x40), viewport matrix (+0x58), height ratio (+0x70), translation (+0x74/+0x78), steady count
// (+0x84), flags (+0x88)}, +0x90 cached text field param (0x2d bytes), +0xc0 dummy fill style,
// +0x100 underline drawing, +0x108 last h-scroll.
// ctx = display context: +0x10 3D matrix slot, +0x68 -> +0x18 renderer, +0x98 font cache manager,
// +0xa0 log, +0xc4 viewport matrix, +0xe8 / +0xf0 mask counters.
// Reconstructed from the retail binary (asm); behaviour-exact, not byte-exact.
#include "types/Struct_140e323a0.h"
#include "types/GFxConstShapeWithStyles.h"
#include "types/GRenderer.h"
#include "slot_call.h"
#include "types/GMemoryHeap.h"
#include "placeholder_slots.h"
#include <math.h>
#include <string.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
namespace {
// Struct_140e2fcd0_range: the fields this code uses; src: SHAPE (class not known)
struct Struct_140e2fcd0_range {
    unsigned char _pad_0[0x50];
    unsigned char unk50;  // 50
};
}

namespace {
// Struct_140e2fcd0_gl_el_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e2fcd0_gl_el_b {
    unsigned char unk00[0x7];           // 00
    unsigned char unk07[0x1];           // 07
};
}

namespace {
// Struct_140e2fcd0_first: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2fcd0_first {
    unsigned char _pad_0[0x10];
    int offsetY;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e2fcd0_lines: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2fcd0_lines {
    unsigned char _pad_0[0x10];
    int offsetY;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e2fcd0_gl_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e2fcd0_gl_el {
    unsigned char unk00[0x7];           // 00
    unsigned char unk07[0x1];           // 07
};
}

namespace {
// Struct_140e2fcd0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e2fcd0_a1 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_140e2fcd0_paramEqual_p_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e2fcd0_paramEqual_p_b {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
};
}

namespace {
// Struct_140e2fcd0_glyphItNext_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2fcd0_glyphItNext_p {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
static_assert(sizeof(Struct_140e2fcd0_glyphItNext_p) == 0x6, "Struct_140e2fcd0_glyphItNext_p layout");
}

namespace {
// Struct_140e2fcd0_lineBaseline_l: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2fcd0_lineBaseline_l {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0xA];
    unsigned short unk26;  // 26
};
static_assert(sizeof(Struct_140e2fcd0_lineBaseline_l) == 0x28, "Struct_140e2fcd0_lineBaseline_l layout");
}

namespace {
// Struct_140e2fcd0_lineCount_l: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2fcd0_lineCount_l {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x14];
    unsigned char unk1C;  // 1C
};
static_assert(sizeof(Struct_140e2fcd0_lineCount_l) == 0x20, "Struct_140e2fcd0_lineCount_l layout");
}

namespace {
// Struct_140e2fcd0_lineHeight_l: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2fcd0_lineHeight_l {
    unsigned char _pad_0[0x16];
    unsigned short unk16;               // 16
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_140e2fcd0_lineHeight_l) == 0x1C, "Struct_140e2fcd0_lineHeight_l layout");
}

namespace {
// Struct_140e2fcd0_lineVisible_buf: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e2fcd0_lineVisible_buf {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    float unk30;  // 30
    unsigned char _pad_34[0x4];
    float unk38;  // 38
};
static_assert(sizeof(Struct_140e2fcd0_lineVisible_buf) == 0x40, "Struct_140e2fcd0_lineVisible_buf layout");
}

namespace {
// Struct_140e2fcd0_lineWidth_l: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2fcd0_lineWidth_l {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_140e2fcd0_lineWidth_l) == 0x18, "Struct_140e2fcd0_lineWidth_l layout");
}

namespace {
// Struct_140e2fcd0_paramEqual_q: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140e2fcd0_paramEqual_q {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned int unk20;                 // 20
    unsigned short unk24;               // 24
    unsigned short unk26;               // 26
    unsigned int unk28;                 // 28
};
static_assert(sizeof(Struct_140e2fcd0_paramEqual_q) == 0x30, "Struct_140e2fcd0_paramEqual_q layout");
}

namespace {
// Struct_140e2fcd0_unk68: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e2fcd0_unk68 {
    unsigned char _pad_0[0x18];
    char* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_unk68) == 0x20, "Struct_140e2fcd0_unk68 layout");
}

namespace {
// Struct_140e2fcd0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_self_2 {
    unsigned char _pad_0[0x18];
    char* batchPackage;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x20];
    float lastMatrix;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x14];
    float lastViewport;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x34];
    unsigned char textFieldParam[0x30];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fillStyles[0x8];           // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_self_2) == 0xC8, "Struct_140e2fcd0_self_2 layout");
}

namespace {
// Struct_140e2fcd0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_unk18 {
    unsigned char _pad_0[0x1C];
    unsigned int faceFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_unk18) == 0x20, "Struct_140e2fcd0_unk18 layout");
}

namespace {
// Struct_140e2fcd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_self {
    unsigned char _pad_0[0x8];
    unsigned long long lineCount;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    char* cache;                        // 20  src: GUESS (low)
    unsigned int index;                 // 28  src: GUESS (medium)
    float viewLeft;                        // 2C  src: GUESS (medium)
    float viewTop;                        // 30  src: GUESS (medium)
    float viewRight;                        // 34  src: GUESS (medium)
    float viewBottom;                        // 38  src: GUESS (medium)
    unsigned int hsr;                 // 3C  src: GUESS (low)
    unsigned char _pad_40[0x30];
    float heightRatio;                        // 70  src: GUESS (medium)
    float lastTransX;                        // 74  src: GUESS (medium)
    float lastTransY;                        // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x8];
    unsigned int steadyCount;                 // 84  src: GUESS (medium)
    unsigned char stateFlags;                // 88  src: GUESS (medium)
    unsigned char _pad_89[0x27];
    unsigned int unkB0;                 // B0
    unsigned short unkB4;               // B4
    unsigned short unkB6;               // B6
    unsigned int unkB8;                 // B8
    unsigned char unkBC;                // BC
    unsigned char _pad_BD[0x43];
    char* underlineDrawing;                       // 100  src: GUESS (medium)
    unsigned int lastHScroll;                // 108  src: GUESS (medium)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_140e2fcd0_self) == 0x110, "Struct_140e2fcd0_self layout");
}

namespace {
// Struct_140e2fcd0_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_g {
    unsigned char _pad_0[0x2];
    unsigned short advance;               // 02  src: GUESS (medium)
    unsigned short fontSize;               // 04  src: GUESS (medium)
    unsigned short glyphFlags;               // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_g) == 0x8, "Struct_140e2fcd0_g layout");
}

namespace {
// Struct_140e2fcd0_fontHandle: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_fontHandle {
    unsigned char _pad_0[0x30];
    char* font;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_fontHandle) == 0x38, "Struct_140e2fcd0_fontHandle layout");
}

namespace {
// Struct_140e2fcd0_font: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_font {
    unsigned char _pad_0[0x18];
    char* fontFace;                        // 18  src: GUESS (medium)
    char* textureGlyphData;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_font) == 0x28, "Struct_140e2fcd0_font layout");
}

namespace {
// Struct_140e2fcd0_line: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_line {
    unsigned char _pad_0[0x8];
    unsigned int textPos;                 // 08  src: GUESS (medium)
    int offsetX;                          // 0C  src: GUESS (medium)
    int offsetY;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_line) == 0x14, "Struct_140e2fcd0_line layout");
}

namespace {
// Struct_140e2fcd0_pf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2fcd0_pf {
    unsigned char _pad_0[0x10];
    float ascent;                        // 10  src: GUESS (low)
    float descent;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2fcd0_pf) == 0x18, "Struct_140e2fcd0_pf layout");
}

namespace {
// Struct_140e2fcd0_fh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2fcd0_fh {
    unsigned char _pad_0[0x10];
    unsigned int fontStyle;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x10];
    float glyphOffsetX;                        // 24  src: GUESS (medium)
    float glyphOffsetY;                        // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    char* font;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_fh) == 0x38, "Struct_140e2fcd0_fh layout");
}

namespace {
// Struct_140e2fcd0_hl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2fcd0_hl {
    unsigned char _pad_0[0x30];
    unsigned char isValid;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2fcd0_hl) == 0x31, "Struct_140e2fcd0_hl layout");
}

namespace {
// Struct_140e2fcd0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2fcd0_shape {
    unsigned char _pad_0[0x10];
    float width;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x24];
    unsigned char shapeFlags;  // 38  src: GUESS (low)
    unsigned char _pad_39[0x3];
};
static_assert(sizeof(Struct_140e2fcd0_shape) == 0x3C, "Struct_140e2fcd0_shape layout");
}

// Opaque_140e2fcd0_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2fcd0_heap;

// Opaque_140e2fcd0_is: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2fcd0_is;

namespace {
// Struct_140e2fcd0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2fcd0_sub {
    unsigned char _pad_0[0x70];
    unsigned char hasVectorGlyphs;  // 70  src: GUESS (low)
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140e2fcd0_sub) == 0x78, "Struct_140e2fcd0_sub layout");
}

namespace {
// Struct_140e2fcd0_tfParam: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2fcd0_tfParam {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
    unsigned short unk24;               // 24
    unsigned short unk26;               // 26
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140e2fcd0_tfParam) == 0x30, "Struct_140e2fcd0_tfParam layout");
}

namespace {
// Struct_140e2fcd0_image: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2fcd0_image {
    unsigned char _pad_0[0x10];
    void* shape;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int symW;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    float matrix;  // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e2fcd0_image) == 0x38, "Struct_140e2fcd0_image layout");
}

namespace {
// Struct_140e2fcd0_fm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2fcd0_fm {
    unsigned char _pad_0[0x34];
    unsigned char dynCache;                // 34  src: GUESS (low)
    unsigned char isThreeDText;                // 35  src: GUESS (medium)
    unsigned char _pad_36[0x2];
    float maxRaster;                        // 38  src: GUESS (low)
    unsigned int steady;                 // 3C  src: GUESS (low)
    unsigned char _pad_40[0x18];
    void* cache;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2fcd0_fm) == 0x60, "Struct_140e2fcd0_fm layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer
extern "C" float crt_floorf(float x);  // 1415a9a50: floorf
extern "C" float crt_sqrtf(float x);  // 1415a9a7a: sqrtf
extern "C" double crt_sqrt(double x);  // 1415a9a9e: sqrt

extern "C" void NiMatrix4_SetIdentity(void* m);  // 140d02350
extern "C" void sub_140e2f980(void* text3d, Struct_140e323a0* ctx, float* matrix);
extern "C" void GMatrix2D_Transform(const float* m, float* out, const float* in);  // 140d03e90
extern "C" unsigned char Scaleform_Render_Text_Highlighter_HasUnderlineHighlight(char* hl);  // 140e77090
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char sub_140e708c0(char* cache, char* pkg, Struct_140e323a0* ctx, float hr);
extern "C" void GFxFontCacheManagerImpl_ReleaseBatchPackage(char* cache, char* pkg);  // 140e70130
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* it);  // 140e33f40
extern "C" float sub_140e2cd50(char* font);
extern "C" char GFxFontCacheManagerImpl_IsGlyphTooTall(char* cache, void* bounds, unsigned fontSize, float hr, void* param, float maxRaster);  // 140e6fba0
extern "C" bool GHighlighterPosIterator_IsFinished(void* hi);  // 140e77690
extern "C" void GHighlighterPosIterator_add(void* hi, unsigned long long delta);  // 140e76010
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" char* GFxFontCacheManagerImpl_CreateBatchPackage(char* cache, char* heap, char* pkg, void* linesIt, Struct_140e323a0* ctx, float* offset, char* geom, void* param, unsigned numGlyphs);  // 140e6ed20
extern "C" void GFxFontCacheManagerImpl_DisplayBatchPackage(char* cache, char* pkg, Struct_140e323a0* ctx, float* matrix, const char* cxform);  // 140e6f050
extern "C" unsigned char GFxTextLineBuffer_DrawMask(Struct_140e323a0* ctx, float* matrix, float* rect, unsigned mode);
extern "C" char* GFxTextHighlighter_GetPosIterator(char* hl, void* out, unsigned long long pos, unsigned long long len);  // 140e76fe0
extern "C" void GFxTextLineBuffer_Line_Begin(char* line, void* it);  // 140e087c0
extern "C" char* GFxFontCacheManagerImpl_GetGlyphShape(char* cache, char* font, unsigned index, unsigned a4, unsigned char fauxBold,
                                                       unsigned char fauxItalic, float offx, float offy, unsigned outline, char* log);
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" void GMatrix2D_Prepend(float* m, const float* other);  // 140d039e0
extern "C" void GFxShapeBase_Display_271e0(char* shape, void* params, unsigned long long edgeAADisabled, unsigned long long inst);  // 140e271e0
extern "C" void GRenderer_Cxform_ctor(void* cx);  // 140d6dcf0
extern "C" void GRenderer_Cxform_Concatenate(float* cx, const float* other);  // 140d6e3e0
extern "C" void GRenderer_Cxform_Transform(const char* cx, unsigned* out, const unsigned* color);  // 140d6ea60
extern "C" void GFxMatrix2D_SetIdentity(void* m);  // 140d03aa0
extern "C" void sub_140e2f7d0(char* line, void* it, char* hl);
extern "C" int Scaleform_Render_Text_LineBuffer_Line_GetHeight(char* line);  // 140e33200
extern "C" float sub_140e33190(char* line);
extern "C" void GMatrix2D_Append(float* m, const float* other);  // 140d034f0
extern "C" void GMatrix2D_SetInverse(float* dst, const float* src);  // 140d03ac0
extern "C" void sub_140e325f0(char* self, float offx, float offy, float height, float width, float* rect,
                              int length, unsigned style, unsigned color, float* dir, float* inv);
extern "C" char GFxDrawingContext_Display(char* drawing, char* ctx, float* matrix, const char* cxform, unsigned blend,
                              unsigned char b);

extern "C" char DAT_143275ae0[];  // global heap pointer
extern "C" float DAT_143276820[];  // static text-3D helper: 32-entry scale table
extern "C" unsigned char DAT_1432768a0;  // ... table initialised
extern "C" char DAT_1432768a4[];  // ... saved 3D matrix (0x40)
extern "C" unsigned char DAT_1432768e4;  // ... matrix saved flag
extern "C" int DAT_1432768e8;  // ... magic-static guard
extern "C" char DAT_141a3ebf8[];  // empty-char box vertices (5 x int16 pairs)

namespace {

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

// GlyphIterator (0x98)
struct GlyphIt {
    u8* pGlyphs;  // +0
    u8* pEnd;  // +8
    u8* pFmt;                           // +0x10
    u64 hi[11];                         // +0x18 highlighter position iterator (0x58)
    u32 color;                          // +0x70
    u32 origColor;                      // +0x74
    u32 ulColor;                        // +0x78
    u32 pad7c;
    char* fontHandle;                   // +0x80
    Struct_140e2fcd0_image* image;      // +0x88
    u32 ulStyle;                        // +0x90
    u32 delta;                          // +0x94
};

// lines iterator handed to the batch builder (0x20)
struct LinesIt {
    char* buf;
    char* hl;
    u32 idx;
    float yoff;
    u8 isStatic;
    u8 pad[7];
};

// text field param copy (0x30, 0x2d used)
struct TFParam {
    u8 b[0x20];
    u32 d20;
    u16 w24;
    u16 w26;
    u32 d28;
    u8 b2c;
    u8 pad[3];
};

// display params (0x5c)
struct DispParams {
    char* ctx;  // +0
    char* fill;  // +8
    char* line;                         // +0x10
    float m[6];                         // +0x18
    float cx[8];                        // +0x30
    u32 blend;                          // +0x50
    u32 nFill;                          // +0x54
    u32 nLine;                          // +0x58
    u32 pad;
};

typedef char* (*VFn2)(char*, char*);

__forceinline void** vtbl(char* o) { return *(void***)o; }

__forceinline bool lineShort(const char* l) { return *(const int*)l < 0; }
__forceinline u8* lineGlyphs(char* l) { return (u8*)l + (lineShort(l) ? 0x1e : 0x2a); }
__forceinline u32 lineCount(const char* l) { return lineShort(l) ? (const u8)((Struct_140e2fcd0_lineCount_l*)l)->unk1C : (const u32)((Struct_140e2fcd0_lineCount_l*)l)->unk04; }
__forceinline u32 lineWidth(const char* l) { return lineShort(l) ? *(const u16*)&((Struct_140e2fcd0_lineWidth_l*)l)->unk14 : (const u32)((Struct_140e2fcd0_lineWidth_l*)l)->unk14; }
__forceinline u32 lineHeight(const char* l) { return lineShort(l) ? (const u16)((Struct_140e2fcd0_lineHeight_l*)l)->unk16 : (const u32)((Struct_140e2fcd0_lineHeight_l*)l)->unk18; }
__forceinline u16 lineBaseline(const char* l) { return lineShort(l) ? (const u16)((Struct_140e2fcd0_lineBaseline_l*)l)->unk1A : (const u16)((Struct_140e2fcd0_lineBaseline_l*)l)->unk26; }

__forceinline bool lineVisible(char* buf, u32 idx, float yoff, bool isStatic) {
    if (!buf || (u64)idx >= (u64)((Struct_140e2fcd0_lineVisible_buf*)buf)->unk08 || (int)idx < 0)
        return false;
    if (isStatic)
        return true;
    char* line = (*(char***)buf)[idx];
    u32 first = (u32)((Struct_140e2fcd0_lineVisible_buf*)buf)->unk28;
    float lim = (*(float*)&((Struct_140e2fcd0_lineVisible_buf*)buf)->unk38 - *(float*)&((Struct_140e2fcd0_lineVisible_buf*)buf)->unk30) + 20.0f;
    if (idx == first)
        return lim >= (float)((Struct_140e2fcd0_line*)line)->offsetY + yoff;
    if (idx <= first)
        return false;
    return lim >= (float)(int)((u32)((Struct_140e2fcd0_line*)line)->offsetY + lineHeight(line)) + yoff;
}

__forceinline void glyphItInit(GlyphIt& it) {
    it.hi[3] = ~0ull;
    it.hi[4] = 0;
    it.hi[5] = ~0ull;
    it.hi[6] = 0;
    it.hi[7] = 0;
    it.hi[8] = 0;
    it.hi[9] = 0;
    *(u8*)&it.hi[10] = 0;
    it.hi[2] = 0;
    it.hi[1] = 0;
    it.color = 0;
    it.origColor = 0;
    it.ulColor = 0;
    it.fontHandle = 0;
    it.image = 0;
    it.ulStyle = 0;
    it.delta = 0;
}

__forceinline void glyphItNext(GlyphIt& it) {
    u8* p = it.pGlyphs;
    if (p && p < it.pEnd) {
        u32 d = it.delta;
        if (!d) {
            d = (u16)((Struct_140e2fcd0_glyphItNext_p*)p)->unk04 >> 12;
            it.delta = d;
        }
        p += 8;
        it.pGlyphs = p;
        if (((u16)((Struct_140e2fcd0_glyphItNext_p*)p)->unk04 & 0xf000) && d && !GHighlighterPosIterator_IsFinished(it.hi)) {
            GHighlighterPosIterator_add(it.hi, it.delta);
            it.delta = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
    }
}

__forceinline void glyphItDtor(GlyphIt& it) {
    if (it.image)
        GRefCountNTSImpl_Release(it.image);
    if (it.fontHandle)
        GFxFontHandle_Release(it.fontHandle);
}

__forceinline bool paramEqual(const TFParam& p, const char* q) {
    return *(const u64*)p.b == *(const u64*)q && ((Struct_140e2fcd0_paramEqual_p_b*)p.b)->unk08 == (const u16)((Struct_140e2fcd0_paramEqual_q*)q)->unk08 &&
           p.b[0xa] == (u8)q[0xa] && p.b[0xb] == (u8)q[0xb] && p.b[0xc] == (u8)q[0xc] &&
           p.b[0xd] == (u8)q[0xd] && p.b[0xe] == (u8)q[0xe] && p.b[0xf] == (u8)q[0xf] &&
           ((Struct_140e2fcd0_paramEqual_p_b*)p.b)->unk10 == (const u64)((Struct_140e2fcd0_paramEqual_q*)q)->unk10 &&
           ((Struct_140e2fcd0_paramEqual_p_b*)p.b)->unk18 == (const u16)((Struct_140e2fcd0_paramEqual_q*)q)->unk18 && p.b[0x1a] == (u8)q[0x1a] &&
           p.b[0x1b] == (u8)q[0x1b] && p.b[0x1c] == (u8)q[0x1c] && p.b[0x1d] == (u8)q[0x1d] &&
           p.b[0x1e] == (u8)q[0x1e] && p.b[0x1f] == (u8)q[0x1f] && p.d20 == (const u32)((Struct_140e2fcd0_paramEqual_q*)q)->unk20 &&
           p.w24 == (const u16)((Struct_140e2fcd0_paramEqual_q*)q)->unk24 && p.w26 == (const u16)((Struct_140e2fcd0_paramEqual_q*)q)->unk26 &&
           p.d28 == (const u32)((Struct_140e2fcd0_paramEqual_q*)q)->unk28 && p.b2c == (u8)q[0x2c];
}

// GPointF::DistanceL1 (summed in double)
__forceinline float distL1(const float* a, const float* b) {
    return fabs((double)(a[1] - b[1])) + fabs((double)(a[0] - b[0]));
}

// p = viewport.Transform(src.Transform2x2(p))
__forceinline void xform2(const float* m2, const float* vp, const float* in, float* outp) {
    float q[2];
    q[0] = in[1] * m2[1] + in[0] * m2[0];
    q[1] = in[1] * m2[4] + in[0] * m2[3];
    float o[2];
    GMatrix2D_Transform(vp, o, q);
    outp[0] = o[0];
    outp[1] = o[1];
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e2fcd0(Struct_140e2fcd0_self* self, Struct_140e323a0* ctx, const float* matrixIn, const char* cxform, char nextFrame, const Struct_140e2fcd0_tfParam* tfParam, Struct_140e2fcd0_hl* hl) {
    u8 text3d = 0;
    float maxRaster = 1.25f;
    u8 dynCache = 0;
    u32 steady = 0;
    u8 hasUnderline = 0;

    TFParam param;
    param.d20 = tfParam->unk20;
    param.w24 = tfParam->unk24;
    param.w26 = tfParam->unk26;
    param.d28 = tfParam->unk28;
    param.b2c = tfParam->unk2C;
    memcpy(param.b, tfParam, 0x20);
    char* renderer = *(char**)&((Struct_140e2fcd0_unk68*)ctx->unk68)->renderer;

    Struct_140e2fcd0_fm* fm = (Struct_140e2fcd0_fm*)*(char**)&ctx->unk98;
    if (fm) {
        self->cache = (char*)fm->cache;
        text3d = fm->isThreeDText;
        dynCache = fm->dynCache;
        maxRaster = fm->maxRaster;
        steady = fm->steady;
    } else {
        self->cache = 0;
    }

    float matrix[6];
    for (int k = 0; k < 6; ++k)
        matrix[k] = matrixIn[k];

    // static TextUtil3D text3D;
    if (GFxTextLineBuffer_Display_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&GFxTextLineBuffer_Display_guard);
        if (GFxTextLineBuffer_Display_guard == -1) {
            NiMatrix4_SetIdentity(GFxTextLineBuffer_Display_static_vector);
            GFxTextLineBuffer_Display_static_flag = 0;
            crt_Init_thread_footer(&GFxTextLineBuffer_Display_guard);
        }
    }
    if (text3d) {
        if (!g_GFxTextLineBuffer_Display_flag) {
            float s = crt_sqrtf(2.0f);
            float v = 1.0f;
            for (u32 k = 0; k < 32; ++k) {
                g_GFxTextLineBuffer_Display_data[k] = v;
                v *= s;
            }
            g_GFxTextLineBuffer_Display_flag = 1;
        }
        GFxTextLineBuffer_Display_static_flag = 0;
        sub_140e2f980(g_GFxTextLineBuffer_Display_data, ctx, matrix);
    }

    // mat = matrix prepended with (-hscroll, 0)
    float mat[6];
    {
        float nhs = -(float)self->hsr;
        mat[0] = matrix[0];
        mat[1] = matrix[1];
        mat[3] = matrix[3];
        mat[4] = matrix[4];
        mat[2] = (nhs * matrix[0] + matrix[1] * 0.0f) + matrix[2];
        mat[5] = (nhs * matrix[3] + matrix[4] * 0.0f) + matrix[5];
    }

    // yOffset = -VScrollOffsetInTwips
    u32 vs = 0;
    {
        u32 first = self->index;
        u64 n = self->lineCount;
        if (first && (u64)first < n && (int)first >= 0 && n) {
            char** lines = *(char***)self;
            vs = ((Struct_140e2fcd0_first*)lines[first])->offsetY - ((Struct_140e2fcd0_lines*)lines[0])->offsetY;
        }
    }
    float yOffset = -(float)vs;

    // height ratio
    float hr;
    {
        float heightMatrix[6] = {matrix[0], matrix[1], 0.0f, matrix[3], matrix[4], 0.0f};
        float unitY[2] = {0.0f, 1.0f};
        float transformedY[2];
        GMatrix2D_Transform(heightMatrix, transformedY, unitY);
        float unitX[2] = {1.0f, 0.0f};
        float transformedX[2];
        GMatrix2D_Transform(heightMatrix, transformedX, unitX);
        float dx = transformedX[0] - 0.0f;
        float dy = transformedX[1] - 0.0f;
        float d = crt_sqrtf(dy * dy + dx * dx);
        float dist;
        if (d == 0.0f) {
            float ax = transformedY[0] - 0.0f;
            float ay = transformedY[1] - 0.0f;
            dist = crt_sqrt((double)(ay * ay + ax * ax));
        } else {
            dist = ((transformedY[0] - transformedX[0]) * dy - (transformedY[1] - transformedX[1]) * dx) / d;
        }
        hr = (float)fabs(dist) * (ctx->unkD4 * 20.0f);
        if (hr < 0.001f)
            hr = 0.001f;
    }

    float* src = &((Struct_140e2fcd0_self_2*)self)->lastMatrix;
    float* vpGeom = &((Struct_140e2fcd0_self_2*)self)->lastViewport;
    float* vpCtx = &ctx->unkC4;

    if (steady && !(param.b[0xb] & 1)) {
        if (matrix[0] == src[0] && matrix[1] == src[1] && matrix[2] == src[2] && matrix[3] == src[3] &&
            matrix[4] == src[4] && matrix[5] == src[5]) {
            if (nextFrame) {
                u32 c = ++self->steadyCount;
                if (c > steady)
                    c = steady;
                self->steadyCount = c;
            }
        } else {
            u8 f = self->stateFlags;
            self->steadyCount = 0;
            if (f & 8)
                self->stateFlags = (f & 0xf7) | 1;
        }
        if (self->steadyCount >= steady) {
            param.b[0xb] |= 1;
            param.b[0x1b] |= 1;
            u8 f = self->stateFlags;
            if (!(f & 8))
                self->stateFlags = f | 9;
        }
    }

    float disp[6];
    for (int k = 0; k < 6; ++k)
        disp[k] = matrix[k];
    bool changed;
    if (param.b[0xb] & 1) {
        if (matrix[0] != src[0] || matrix[1] != src[1] || matrix[2] != src[2] || matrix[3] != src[3] ||
            matrix[4] != src[4] || matrix[5] != src[5] || vpCtx[0] != vpGeom[0] || vpCtx[1] != vpGeom[1] ||
            vpCtx[2] != vpGeom[2] || vpCtx[3] != vpGeom[3] || vpCtx[4] != vpGeom[4] || vpCtx[5] != vpGeom[5]) {
            float L = self->viewLeft;
            float T = self->viewTop;
            float R = self->viewRight;
            float B = self->viewBottom;
            float topLeft[2] = {L, T}, a2[2] = {R, T}, a3[2] = {R, B};
            float oldTopLeft[2], p12[2], p13[2], p21[2], p22[2], p23[2];
            xform2(src, vpGeom, topLeft, oldTopLeft);
            xform2(src, vpGeom, a2, p12);
            xform2(src, vpGeom, a3, p13);
            xform2(matrix, vpCtx, topLeft, p21);
            xform2(matrix, vpCtx, a2, p22);
            xform2(matrix, vpCtx, a3, p23);
            float d = (distL1(p12, p22) + distL1(oldTopLeft, p21)) + distL1(p13, p23);
            changed = d > 0.3f;
        } else {
            changed = false;
        }
        if (changed) {
            for (int k = 0; k < 6; ++k)
                src[k] = matrix[k];
        } else {
            float kx = vpCtx[0];
            float ky = vpCtx[4];
            disp[0] = src[0];
            disp[1] = src[1];
            disp[3] = src[3];
            disp[4] = src[4];
            disp[2] = crt_floorf((matrix[2] - self->lastTransX) * kx + 0.5f) / kx + self->lastTransX;
            disp[5] = crt_floorf((matrix[5] - self->lastTransY) * ky + 0.5f) / ky + self->lastTransY;
        }
    } else {
        changed = vpGeom[0] != vpCtx[0] || vpGeom[1] != vpCtx[1] || vpGeom[2] != vpCtx[2] ||
                  vpGeom[3] != vpCtx[3] || vpGeom[4] != vpCtx[4] || vpGeom[5] != vpCtx[5];
        if ((self->stateFlags & 0x10) && hr != self->heightRatio)
            changed = true;
        for (int k = 0; k < 6; ++k)
            src[k] = matrix[k];
    }
    self->heightRatio = hr;
    for (int k = 0; k < 6; ++k)
        ((u32*)vpGeom)[k] = ((u32*)vpCtx)[k];

    if (hl) {
        hasUnderline = Scaleform_Render_Text_Highlighter_HasUnderlineHighlight((char*)hl);
        if (!hl->isValid)
            self->stateFlags |= 1;
    }

    if ((self->stateFlags & 1) || changed || self->lastHScroll != self->hsr) {
        char* ud = self->underlineDrawing;
        if (ud)
            GRefCountNTSImpl_Release(ud);
        self->underlineDrawing = 0;
    }

    char** pBatch = &((Struct_140e2fcd0_self_2*)self)->batchPackage;
    if ((self->stateFlags & 1) || !paramEqual(param, (char*)((Struct_140e2fcd0_self_2*)self)->textFieldParam) || changed || !*pBatch ||
        !self->cache || (u32)ctx->unkE8 != 0 ||
        self->lastHScroll != self->hsr ||
        !sub_140e708c0(self->cache, *pBatch, ctx, (param.b[0xb] & 1) ? 0.0f : hr)) {
        char* cache = self->cache;
        if (cache)
            GFxFontCacheManagerImpl_ReleaseBatchPackage(cache, *pBatch);
        *pBatch = 0;
        self->stateFlags &= 0xfe;
    }
    self->lastHScroll = self->hsr;

    // build the glyph batch
    u32 numGlyphs = 0;
    if (!*pBatch && !ctx->unkE8) {
        self->stateFlags &= 0xfd;
        u8 st = (self->stateFlags >> 2) & 1;
        self->stateFlags &= 0xef;
        u32 idx = self->index;
        while (lineVisible((char*)self, idx, yOffset, st != 0)) {
            char* line = (*(char***)self)[idx];
            u8* gl = lineGlyphs(line);
            u32 cnt = lineCount(line);
            GlyphIt it;
            it.pEnd = (decltype(it.pEnd))&((u64*)gl)[cnt];
            it.pFmt = (u8*)(((unsigned long long)&((Struct_140e2fcd0_gl_el*)gl)[(u64)cnt].unk07[0]) & ~7ull);
            glyphItInit(it);
            it.pGlyphs = gl;
            GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
            while (it.pGlyphs && it.pGlyphs < it.pEnd) {
                u8* g = it.pGlyphs;
                ((Struct_140e2fcd0_g*)g)->glyphFlags &= 0x7fff;
                if (it.ulStyle)
                    self->stateFlags |= 2;
                u16 gi = *(u16*)g;
                u16 gf = ((Struct_140e2fcd0_g*)g)->glyphFlags;
                if (gi != 0xffff && !(gf & 0x200) && !it.image) {
                    Struct_140e2fcd0_font* font = (Struct_140e2fcd0_font*)(it.fontHandle ? ((Struct_140e2fcd0_fontHandle*)it.fontHandle)->font : 0);
                    float fsf = ((Struct_140e2fcd0_g*)g)->fontSize & 0xfff;
                    if (gf & 0x10)
                        fsf *= 0.0625f;
                    u32 fs = (u32)(long long)fsf;
                    if (fs) {
                        char use;
                        if (font->textureGlyphData) {
                            float tsh = (float)fs * hr;
                            if (sub_140e2cd50((char*)font) * maxRaster >= tsh ||
                                (((Struct_140e2fcd0_unk18*)font->fontFace)->faceFlags & 0x1000)) {
                                self->stateFlags |= 0x10;
                                use = 1;
                            } else {
                                use = 0;
                                self->stateFlags |= 0x10;
                            }
                        } else if (dynCache && self->cache) {
                            float rect[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                            char* pf = font->fontFace;
                            void* b = ((void* (*)(char*, u32, float*))((const FontFace_vtbl*)(vtbl(pf)))->GetGlyphBounds)(pf, gi, rect);  // class: GUESS (confidence: low) (placeholder: class not known)
                            use = GFxFontCacheManagerImpl_IsGlyphTooTall(self->cache, b, fs, hr, &param, maxRaster);
                        } else {
                            use = 0;
                        }
                        if (use) {
                            ((Struct_140e2fcd0_g*)g)->glyphFlags |= 0x8000;
                            ++numGlyphs;
                        } else {
                            self->stateFlags |= 0x10;
                        }
                    }
                }
                glyphItNext(it);
            }
            glyphItDtor(it);
            if ((u64)idx < self->lineCount)
                ++idx;
        }

        memcpy(((Struct_140e2fcd0_self_2*)self)->textFieldParam, param.b, 0x20);
        self->unkB0 = param.d20;
        self->unkB4 = param.w24;
        self->unkB6 = param.w26;
        self->unkB8 = param.d28;
        self->unkBC = param.b2c;

        LinesIt li;
        li.buf = (char*)self;
        li.hl = 0;
        li.idx = self->index;
        li.yoff = yOffset;
        li.isStatic = (self->stateFlags >> 2) & 1;
        float offset[2];
        offset[0] = self->viewLeft;
        offset[1] = yOffset + self->viewTop;
        if (self->cache) {
            li.hl = (char*)hl;
            char* gh = *(char**)GMemory_pGlobalHeap;
            Opaque_140e2fcd0_heap* heap = (Opaque_140e2fcd0_heap*)((VFn2)((const GMemoryHeap_vtbl*)(vtbl(gh)))->GetAllocHeap)(gh, (char*)self);  // class: GUESS (confidence: medium) (read, not recorded)
            *pBatch = GFxFontCacheManagerImpl_CreateBatchPackage(self->cache, (char*)heap, *pBatch, &li, ctx, offset, (char*)&self->index, &param, numGlyphs);
        }
        self->lastTransX = matrix[2];
        self->lastTransY = matrix[5];
    }

    u8 maskApplied = 0;
    if (self->cache)
        GFxFontCacheManagerImpl_DisplayBatchPackage(self->cache, *pBatch, ctx, disp, cxform);

    bool vectorPath;
    if (self->cache && *pBatch) {
        Struct_140e2fcd0_sub* sub = (Struct_140e2fcd0_sub*)((Struct_140e2fcd0_a1*)(*pBatch))->unk10;
        vectorPath = sub && sub->hasVectorGlyphs;
    } else {
        vectorPath = true;
    }

    if (vectorPath) {
        // partially visible first line -> mask
        u32 fv = self->index;
        if (fv < *(u32*)&self->lineCount) {
            char* line = (*(char***)self)[fv];
            if (lineWidth(line) && lineHeight(line)) {
                float lim = (self->viewBottom - self->viewTop) + 20.0f;
                float top = (float)((Struct_140e2fcd0_line*)line)->offsetY + yOffset;
                if (lim >= top && (float)(int)lineHeight(line) + top > lim)
                    maskApplied = GFxTextLineBuffer_DrawMask(ctx, matrix, &self->viewLeft, (u32)ctx->maskCount != 0);
            }
        }

        float finalCx[8];
        memcpy(finalCx, cxform, 0x20);
        u8 flagsSnap = self->stateFlags;
        float glyphBounds[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        u32 idx = self->index;
        while (lineVisible((char*)self, idx, yOffset, (flagsSnap & 4) != 0)) {
            char* line = (*(char***)self)[idx];
            float offx = (float)((Struct_140e2fcd0_line*)line)->offsetX + self->viewLeft;
            float offy = ((float)lineBaseline(line) + yOffset) + ((float)((Struct_140e2fcd0_line*)line)->offsetY + self->viewTop);
            GlyphIt it;
            if (hl) {
                u32 tp = ((Struct_140e2fcd0_line*)line)->textPos;
                if (lineShort(line)) {
                    tp &= 0xffffff;
                    if (tp == 0xffffff)
                        tp = 0xffffffff;
                }
                u8* gl = lineGlyphs(line);
                u8* fmt = (u8*)(((unsigned long long)&((Struct_140e2fcd0_gl_el_b*)gl)[(u64)lineCount(line)].unk07[0]) & ~7ull);
                u32 cnt = lineCount(line);
                glyphItInit(it);
                u64 hbuf[12];
                u64* r = (u64*)GFxTextHighlighter_GetPosIterator((char*)hl, hbuf, tp, ~0ull);
                for (int k = 0; k < 10; ++k)
                    it.hi[k] = r[k];
                *(u8*)&it.hi[10] = ((Struct_140e2fcd0_range*)r)->unk50;
                it.pGlyphs = gl;
                it.pFmt = fmt;
                it.pEnd = (decltype(it.pEnd))&((u64*)gl)[cnt];
                GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
            } else {
                GFxTextLineBuffer_Line_Begin(line, &it);
            }

            while (it.pGlyphs && it.pGlyphs < it.pEnd) {
                u8* g = it.pGlyphs;
                u16 gf = ((Struct_140e2fcd0_g*)g)->glyphFlags;
                int adv = ((Struct_140e2fcd0_g*)g)->advance;
                if (gf & 0x40)
                    adv = -adv;
                if (!(gf & 0x8000) && (!(gf & 0x200) || it.ulStyle || it.image)) {
                    float scale = 1.0f;
                    float symW = 0.0f;
                    u32 index = *(u16*)g;
                    if (index >= 0xffff)
                        index = 0xffffffff;
                    Struct_140e2fcd0_image* image = 0;
                    Struct_140e2fcd0_shape* shape = 0;
                    if (it.image) {
                        image = it.image;
                        symW = (float)(u32)image->symW;
                    } else {
                        float fs = ((Struct_140e2fcd0_g*)g)->fontSize & 0xfff;
                        if (gf & 0x10)
                            fs *= 0.0625f;
                        scale = fs * 20.0f * 0.0009765625f;
                        Struct_140e2fcd0_fh* fh = (Struct_140e2fcd0_fh*)it.fontHandle;
                        Struct_140e2fcd0_font* font = (Struct_140e2fcd0_font*)(fh ? fh->font : 0);
                        char* cache = self->cache;
                        if (cache) {
                            Struct_140e2fcd0_pf* pf = (Struct_140e2fcd0_pf*)font->fontFace;
                            float h = pf->descent + pf->ascent;
                            float goy = h * fh->glyphOffsetY;
                            float gox = h * fh->glyphOffsetX;
                            if (index != 0xffffffff) {
                                u8 pfl = param.b[0xb];
                                u8 fb = (((u32)fh->fontStyle >> 1) | (u32)(pfl >> 3)) & 1;
                                u8 fi = ((u8)(pfl >> 4) | *(u8*)&fh->fontStyle) & 1;
                                u32 outline = (param.b[0xf] >> 1) & 0xf;
                                shape = (Struct_140e2fcd0_shape*)GFxFontCacheManagerImpl_GetGlyphShape(cache, (char*)font, index, 0, fb, fi, gox, goy, outline,
                                                                                                       (char*)ctx->unkA0);
                                if (shape)
                                    symW = scale * shape->width;
                            }
                        } else {
                            if (index != 0xffffffff) {
                                char* pf = font->fontFace;
                                shape = (Struct_140e2fcd0_shape*)((char* (*)(char*, u32, u32))vtbl(pf)[SlotOf(FontFace, GetGlyphShape) / 8])(pf, index, 0);  // class: GUESS (confidence: low) (placeholder: class not known)
                            }
                            if (!(self->stateFlags & 4)) {
                                char* pf = font->fontFace;
                                float* b = ((float* (*)(char*, u32, float*))vtbl(pf)[SlotOf(FontFace, GetGlyphBounds) / 8])(pf, index, glyphBounds);  // class: GUESS (confidence: low) (placeholder: class not known)
                                symW = scale * b[2];
                            } else {
                                symW = 0.0f;
                            }
                        }
                    }

                    float adjox = offx - (float)self->hsr;
                    u8 fl = self->stateFlags;
                    bool brk = false;
                    bool skip = false;
                    if (!(fl & 4)) {
                        if (index != 0xffffffff && self->viewLeft >= adjox + symW)
                            skip = true;
                        else if (adjox >= self->viewRight)
                            brk = true;
                    }
                    if (!skip && !brk && it.ulStyle) {
                        u16 glyphFlags = ((Struct_140e2fcd0_g*)g)->glyphFlags;
                        if (!(glyphFlags & 0x100))
                            hasUnderline = 1;
                        if (glyphFlags & 0x200)
                            skip = true;
                    }
                    if (!skip && !brk) {
                        if (!maskApplied && !(fl & 0x24)) {
                            float e = adjox + symW;
                            float L = self->viewLeft;
                            bool apply = L > adjox && e > L;
                            if (!apply) {
                                float R = self->viewRight;
                                apply = R > adjox && e > R;
                            }
                            if (apply)
                                maskApplied =
                                    GFxTextLineBuffer_DrawMask(ctx, matrix, &self->viewLeft, (u32)ctx->maskCount != 0);
                        }

                        float m[6];
                        m[0] = mat[0];
                        m[1] = mat[1];
                        m[3] = mat[3];
                        m[4] = mat[4];
                        m[2] = (offy * mat[1] + offx * mat[0]) + mat[2];
                        m[5] = (offy * mat[4] + offx * mat[3]) + mat[5];

                        if (image) {
                            if (image->shape) {
                                GMatrix2D_Prepend(m, &image->matrix);
                                DispParams p;
                                p.ctx = (char*)ctx;
                                p.fill = 0;
                                p.line = 0;
                                for (int k = 0; k < 6; ++k)
                                    p.m[k] = m[k];
                                memcpy(p.cx, cxform, 0x20);
                                p.blend = 0;
                                p.nFill = 0;
                                p.nLine = 0;
                                Opaque_140e2fcd0_is* is = (Opaque_140e2fcd0_is*)image->shape;
                                ((void (*)(char*, DispParams*))vtbl((char*)is)[SlotOf(GFxConstShapeWithStyles, GetFillAndLineStyles) / 8])((char*)is, &p);  // class: GUESS (confidence: medium) (read, not recorded)
                                GFxShapeBase_Display_271e0((char*)image->shape, &p, 0, 0);
                            }
                        } else {
                            u32 color = it.color;
                            if (color) {
                                float cc[8];
                                GRenderer_Cxform_ctor(cc);
                                cc[0] = (float)((color >> 16) & 0xff) * 0.0039215689f;
                                cc[2] = (float)((color >> 8) & 0xff) * 0.0039215689f;
                                cc[4] = (float)(color & 0xff) * 0.0039215689f;
                                cc[6] = (float)(color >> 24) * 0.0039215689f;
                                memcpy(finalCx, cxform, 0x20);
                                GRenderer_Cxform_Concatenate(finalCx, cc);
                            }
                            float sm[6] = {scale, 0.0f, 0.0f, 0.0f, scale, 0.0f};
                            GMatrix2D_Prepend(m, sm);
                            if (index == 0xffffffff) {
                                ((void (*)(char*, const char*))vtbl(renderer)[SlotOf(GRenderer, SetCxform) / 8])(renderer, cxform);  // class: GUESS (confidence: medium) (read, not recorded)
                                ((void (*)(char*, float*))vtbl(renderer)[SlotOf(GRenderer, SetMatrix) / 8])(renderer, m);  // class: GUESS (confidence: medium) (read, not recorded)
                                u32 c = it.color;
                                u32 tc[2];
                                GRenderer_Cxform_Transform(cxform, tc, &c);
                                u32 lineColor = tc[0];
                                ((void (*)(char*, u32*))vtbl(renderer)[SlotOf(GRenderer, LineStyleColor) / 8])(renderer, &lineColor);  // class: GUESS (confidence: medium) (read, not recorded)
                                ((void (*)(char*, const void*, u32, u32, void*))vtbl(renderer)[SlotOf(GRenderer, SetVertexData) / 8])(  // class: GUESS (confidence: medium) (read, not recorded)
                                    renderer, str_Space, 5, 1, 0);
                                ((void (*)(char*, u32, u32))vtbl(renderer)[SlotOf(GRenderer, DrawLineStrip) / 8])(renderer, 0, 4);  // class: GUESS (confidence: medium) (read, not recorded)
                                ((void (*)(char*, const void*, u32, u32, void*))vtbl(renderer)[SlotOf(GRenderer, SetVertexData) / 8])(  // class: GUESS (confidence: medium) (read, not recorded)
                                    renderer, 0, 0, 0, 0);
                            } else if (shape) {
                                shape->shapeFlags |= 8;
                                DispParams p;
                                p.ctx = (char*)ctx;
                                p.fill = (char*)((Struct_140e2fcd0_self_2*)self)->fillStyles;
                                p.line = 0;
                                for (int k = 0; k < 6; ++k)
                                    p.m[k] = m[k];
                                for (int k = 0; k < 8; ++k)
                                    p.cx[k] = finalCx[k];
                                p.blend = 0;
                                p.nFill = 1;
                                p.nLine = 0;
                                GFxShapeBase_Display_271e0((char*)shape, &p, 0, 0);
                            }
                        }
                    }
                    if (shape)
                        GFxResource_Release_2b2b0(shape);
                    if (brk)
                        break;
                }
                glyphItNext(it);
                offx += (float)adv;
            }
            glyphItDtor(it);
            if ((u64)idx < self->lineCount)
                ++idx;
        }
    }

    // underlines
    if ((hasUnderline || (self->stateFlags & 2)) && !self->underlineDrawing) {
        float hsr = self->hsr;
        float rect[4];
        rect[1] = self->viewTop;
        rect[3] = self->viewBottom;
        u8 snap = self->stateFlags;
        rect[0] = hsr + self->viewLeft;
        rect[2] = hsr + self->viewRight;
        u32 idx = self->index;
        while (lineVisible((char*)self, idx, yOffset, (snap & 4) != 0)) {
            char* line = (*(char***)self)[idx];
            bool newLine = true;
            float offx = 0.0f, offy = 0.0f, uh = 0.0f, pw = 0.0f;
            u32 lastColor = 0;
            int lineLength = 0;
            u32 lastIndex = 0xffffffff;
            u32 lastStyle = 0;
            float off[2];
            off[0] = (float)((Struct_140e2fcd0_line*)line)->offsetX + self->viewLeft;
            off[1] = (float)((Struct_140e2fcd0_line*)line)->offsetY + self->viewTop;
            float dir[6];
            float inv[6];
            GFxMatrix2D_SetIdentity(dir);
            GFxMatrix2D_SetIdentity(inv);
            GlyphIt it;
            sub_140e2f7d0(line, &it, (char*)hl);
            u32 i = 0;
            while (it.pGlyphs && it.pGlyphs < it.pEnd) {
                u8* g = it.pGlyphs;
                u16 gf = ((Struct_140e2fcd0_g*)g)->glyphFlags;
                int adv = ((Struct_140e2fcd0_g*)g)->advance;
                if (gf & 0x40)
                    adv = -adv;
                if (it.ulStyle && !it.image && !(gf & 0x100)) {
                    float adjox = off[0] - (float)self->hsr;
                    if (adjox >= self->viewRight)
                        break;
                    if (!(self->viewLeft > (float)adv + adjox)) {
                        if (newLine) {
                            float desc = Scaleform_Render_Text_LineBuffer_Line_GetHeight(line);
                            desc = desc - sub_140e33190(line);
                            float bl = sub_140e33190(line) + yOffset;
                            off[1] = off[1] + (bl + desc * 0.5f);
                            for (int k = 0; k < 6; ++k)
                                dir[k] = mat[k];
                            GMatrix2D_Append(dir, vpCtx);
                            float tmp[6];
                            for (int k = 0; k < 6; ++k)
                                inv[k] = dir[k];
                            for (int k = 0; k < 6; ++k)
                                tmp[k] = inv[k];
                            GMatrix2D_SetInverse(inv, tmp);
                            float snappedPoint[2];
                            GMatrix2D_Transform(dir, snappedPoint, off);
                            snappedPoint[0] = crt_floorf(snappedPoint[0] + 0.5f);
                            snappedPoint[1] = crt_floorf(snappedPoint[1] + 0.5f);
                            float t[2];
                            GMatrix2D_Transform(inv, t, snappedPoint);
                            off[0] = crt_floorf(t[0] + 0.5f);
                            off[1] = crt_floorf(t[1] + 0.5f);
                            snappedPoint[1] = snappedPoint[1] + 1.0f;
                            snappedPoint[0] = snappedPoint[0] + 1.0f;
                            float farCorner[2];
                            GMatrix2D_Transform(inv, farCorner, snappedPoint);
                            snappedPoint[0] = crt_floorf(farCorner[0] + 0.5f);
                            snappedPoint[1] = crt_floorf(farCorner[1] + 0.5f);
                            pw = snappedPoint[0] - off[0];
                            uh = snappedPoint[1] - off[1];
                            offx = off[0];
                            offy = off[1];
                            newLine = false;
                        }
                        u32 curColor = it.ulColor;
                        u32 curStyle = it.ulStyle;
                        if (lineLength && (lastColor != curColor || lastIndex + 1 != i || curStyle != lastStyle)) {
                            sub_140e325f0((char*)self, offx, offy, uh, pw, rect, lineLength, lastStyle, lastColor, dir, inv);
                            lineLength = 0;
                            offx = off[0];
                        }
                        lineLength += adv;
                        lastColor = curColor;
                        lastIndex = i;
                        lastStyle = curStyle;
                    }
                }
                glyphItNext(it);
                ++i;
                off[0] = off[0] + (float)adv;
            }
            if (lineLength)
                sub_140e325f0((char*)self, offx, offy, uh, pw, rect, lineLength, lastStyle, lastColor, dir, inv);
            glyphItDtor(it);
            if ((u64)idx < self->lineCount)
                ++idx;
        }
    }

    char* ud = self->underlineDrawing;
    if (ud)
        GFxDrawingContext_Display(ud, (char*)ctx, mat, cxform, 0, 0);

    if (maskApplied) {
        if (ctx->maskCount) {
            GFxTextLineBuffer_DrawMask(ctx, matrix, &self->viewLeft, 2);
        } else {
            char* r = *(char**)&((Struct_140e2fcd0_unk68*)ctx->unk68)->renderer;
            ((void (*)(char*))vtbl(r)[SlotOf(GRenderer, DisableMask) / 8])(r);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    if (text3d && GFxTextLineBuffer_Display_static_flag) {
        char* dst = (char*)ctx->worldMatrix;
        memcpy(dst, GFxTextLineBuffer_Display_static_vector, 0x40);
    }
}
