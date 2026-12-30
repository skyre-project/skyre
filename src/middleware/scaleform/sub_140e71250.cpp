// name: GFxFontCacheManagerImpl::fillBatchPackage  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.431, 6 matched callees agree; declared void GFxFontCacheManagerImpl::fillBatchPackage(GFxBatchPackageData *,GFxTextLineBuffer::Iterator const &,GFxDisplayContext &,GPoint<float> const &,GFxLineBufferGeometry *,GFxTextFieldParam const &,unsigned int))
// sub_140e71250: GFx text line-buffer -> glyph batch builder (called from sub_140e6ed20 on the display path).
// Two passes over the visible lines of the line buffer `a3` (pass 0 = shadow/blur layer when a7+0x20 != 0, pass 1 = face):
//  pass A resolves every glyph record to a 0x30-byte batch entry {key, cache slot, size words, texture, tex flags, w/h}
//         (raster glyphs via the glyph cache a1+0x90, vector glyphs via the font's texture glyphs) appended to a2+0x20, and
//         counts entries per (texture, layer) in the hash at a2+0;
//  then assigns each hash bucket its start offset, sizes the 0x24-byte vertex-rect array a2+8 to the entry count,
//  pass B walks the same records again and writes each glyph's screen rect + uv rect (+0x20 = colour/layer word) into
//         a2+8 at bucket.start + bucket.used, clipping against the view rect.
// Transcribed from the asm (Hex-Rays drops the xmm1 size arg of sub_140e9e5b0 and the rdx survivor of sub_140e6f260).
#include "types/GFxDisplayContext.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxGlyphNode.h"
#include "types/GFxShapeBase.h"
#include "types/GImageInfoBase.h"
#include "types/Struct_140e6d4d0.h"
#include "types/Struct_140ea11b0.h"
#include "types/Struct_140e6ed20.h"
#include "types/Struct_140e9ef80.h"
#include <math.h>
#include <string.h>
#include "global_names.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e71250_t_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_t_h {
    unsigned char _pad_0[0x20];
    unsigned char entries[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_lineVisible_lines: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_lineVisible_lines {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e71250_recArr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_recArr {
    unsigned char _pad_0[0x10];
    unsigned long long capacity;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_a0: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140e71250_a0 {
    unsigned char _pad_0[0x4];
    unsigned int glyphCount;                 // 04  src: GUESS (medium)
    unsigned int textPos;                 // 08  src: GUESS (medium)
    int offsetX;                          // 0C  src: GUESS (medium)
    int offsetY;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x6];
    unsigned short packedBaseline;               // 1A  src: GUESS (medium)
    unsigned char packedGlyphCount;                // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0x9];
    unsigned short baseline;  // 26  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_recs_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_recs_el {
    unsigned char glyphRecord[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_fmtObj: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140e71250_fmtObj {
    unsigned char _pad_0[0x10];
    unsigned int formatFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x10];
    float widthScale;                        // 24  src: GUESS (low)
    float heightScale;                        // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    unsigned long long font;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140e6ed20_unk00_el_2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e6ed20_unk00_el_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10
};
}

namespace {
// Struct_140e71250_t_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_t_el {
    unsigned char entry[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_k: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_k {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_140e71250_font: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140e71250_font {
    unsigned char _pad_0[0x18];
    char* font;                        // 18  src: GUESS (medium)
    unsigned long long textureGlyphData;           // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_a5_2: the fields this code uses; src: SHAPE (14 accesses, class not known)
struct Struct_140e71250_a5_2 {
    unsigned char _pad_0[0xB];
    unsigned char styleFlags;                // 0B  src: GUESS (medium)
    unsigned char blurX;                // 0C  src: GUESS (medium)
    unsigned char blurY;                // 0D  src: GUESS (medium)
    unsigned char _pad_E[0x1];
    unsigned char outlineFlags;  // 0F  src: GUESS (low)
};
}

namespace {
// Struct_140e71250_fnt: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_fnt {
    unsigned char _pad_0[0x10];
    float ascent;                        // 10  src: GUESS (medium)
    float descent;                        // 14  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_font_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_font_b {
    unsigned char _pad_0[0x20];
    char* textureGlyphData;                        // 20  src: GUESS (medium)
    void* binding;                        // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_unk68: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_unk68 {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_a0_3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_a0_3 {
    unsigned char _pad_0[0x20];
    unsigned int textureFlags;                 // 20  src: GUESS (medium)
    unsigned int glyphPadding;                 // 24  src: GUESS (low)
};
}

namespace {
// Struct_140e71250_x10: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e71250_x10 {
    unsigned char _pad_0[0x40];
    unsigned short textureFlags;  // 40  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_lines: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e71250_lines {
    unsigned char _pad_0[0x8];
    unsigned long long lineCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_unk10_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_unk10_el {
    unsigned char bucket[0x40];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_fx_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_fx_b {
    unsigned char _pad_0[0x23];
    unsigned char shadowAlpha;  // 23  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_140e71250: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140e71250_140e71250 {
    unsigned char _pad_0[0xB];
    unsigned char styleFlags;                // 0B  src: GUESS (medium)
    unsigned char blurX;                // 0C  src: GUESS (medium)
    unsigned char _pad_D[0x3];
    char* slot;                        // 10  src: GUESS (medium)
    unsigned short scaledSize;               // 18  src: GUESS (medium)
    unsigned short rasterScale;               // 1A  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned long long texture;           // 20  src: GUESS (medium)
    unsigned int textureFlags;                 // 28  src: GUESS (medium)
    unsigned short textureWidth;               // 2C  src: GUESS (medium)
    unsigned short textureHeight;               // 2E  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_e: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_e {
    unsigned char _pad_0[0x20];
    char* textureGlyphData;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_a0_2: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140e71250_a0_2 {
    unsigned char _pad_0[0x20];
    unsigned int uvLeft;                 // 20  src: GUESS (medium)
    float uvTop;                        // 24  src: GUESS (medium)
    float uvRight;                        // 28  src: GUESS (medium)
    float uvBottom;                        // 2C  src: GUESS (medium)
    float uvOriginX;                        // 30  src: GUESS (medium)
    float uvOriginY;                        // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_a0_4: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140e71250_a0_4 {
    unsigned char _pad_0[0x10];
    unsigned int uvLeft;                 // 10  src: GUESS (medium)
    unsigned int uvTop;                 // 14  src: GUESS (medium)
    unsigned int uvRight;                 // 18  src: GUESS (medium)
    unsigned int uvBottom;                 // 1C  src: GUESS (medium)
    unsigned int color;                 // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_tmp: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_tmp {
    unsigned char _pad_0[0x20];
    unsigned int color;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140e71250_log: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e71250_log {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e71250_log) == 0x20, "Struct_140e71250_log layout");
}

namespace {
// Struct_140e71250_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e71250_unk08_el {
    unsigned char quad[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x1C];
};
static_assert(sizeof(Struct_140e71250_unk08_el) == 0x24, "Struct_140e71250_unk08_el layout");
}

namespace {
// Struct_140e71250_tt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e71250_tt {
    unsigned char _pad_0[0x10];
    unsigned char buckets[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e71250_tt) == 0x18, "Struct_140e71250_tt layout");
}

namespace {
// Struct_140e71250_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e71250_a6 {
    unsigned char _pad_0[0x4];
    float clipLeft;                        // 04  src: GUESS (medium)
    float clipTop;                        // 08  src: GUESS (medium)
    float clipRight;                        // 0C  src: GUESS (medium)
    float clipBottom;                        // 10  src: GUESS (medium)
    unsigned int scrollX;                 // 14  src: GUESS (low)
    float scaleX;                        // 18  src: GUESS (medium)
    float skewX;                        // 1C  src: GUESS (medium)
    unsigned char _pad_20[0x4];
    float skewY;                        // 24  src: GUESS (medium)
    float scaleY;                        // 28  src: GUESS (low)
    float translateY;                        // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x18];
    float heightRatio;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x8];
    float maxBlurX;                        // 54  src: GUESS (medium)
    float maxBlurY;                        // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    unsigned char layoutFlags;  // 60  src: GUESS (medium)
    unsigned char _pad_61[0x7];
};
static_assert(sizeof(Struct_140e71250_a6) == 0x68, "Struct_140e71250_a6 layout");
}

namespace {
// Struct_140e71250_fx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e71250_fx {
    unsigned char _pad_0[0xB];
    unsigned char styleFlags;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char shadowStyle[0xB];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char shadowModeFlags;                // 1B  src: GUESS (low)
    unsigned char shadowBlurX;                // 1C  src: GUESS (medium)
    unsigned char _pad_1D[0x3];
    unsigned int shadowColor;                 // 20  src: GUESS (medium)
    short shadowOffsetX;                        // 24  src: GUESS (medium)
    short shadowOffsetY;                        // 26  src: GUESS (medium)
    unsigned int glow;                 // 28  src: GUESS (low)
    unsigned char glowBlurX;                // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140e71250_fx) == 0x30, "Struct_140e71250_fx layout");
}

extern "C" unsigned int DAT_1420ce7f4[];

extern "C" void GArrayData_Resize_704e0(unsigned long long* self, unsigned long long size);  // 140e704e0
extern "C" void GArrayDataBase_Reserve_703a0(void* self, void* pheapAddr, unsigned long long newCapacity);  // 140e703a0
extern "C" void GArrayData_Resize_70440(char* self, unsigned long long n);  // 140e70440
extern "C" void GFxMatrix2D_SetIdentity(float* m);  // 140d03aa0
extern "C" float* GMatrix2D_Append(float* self, float* next);  // 140d034f0
extern "C" void GMatrix2D_SetInverse(float* dst, float* src);  // 140d03ac0
extern "C" void GMatrix2D_Transform(float* m, float* out, float* in);  // 140d03e90
extern "C" bool Scaleform_Render_Text_LineBuffer_IsLineVisible(char* self, unsigned int index, float threshold);  // 140e33470
extern "C" unsigned long long GFxTextLineBuffer_Line_GetFormatData(char* line);  // 140e331c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(char* it);  // 140e33f40
extern "C" bool GHighlighterPosIterator_IsFinished(char* fmt);  // 140e77690
extern "C" void GHighlighterPosIterator_add(char* fmt, unsigned long long n);  // 140e76010
extern "C" void* GFxTextHighlighter_GetPosIterator(void* vtbl, void* self, void* a3, void* a4);  // 140e76fe0
extern "C" void GFxTextLineBuffer_Line_Begin(char* src, char* dst);  // 140e087c0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
extern "C" void GHashSetBase_GFxFontResource_Set(void* a1, void* heapAddr, unsigned long long* a3);  // 140e6d1c0
extern "C" void GFxFontResource_AddDisposeHandler(char* self, char* handler);  // 140e192c0
extern "C" GFxShapeBase* GFxFontCacheManagerImpl_GetGlyphShape_NoLock(char* a1, unsigned long long a2, unsigned int a3, unsigned int a4, char a5, char a6,
                                                                      float a7, float a8, int a9, char* a10);
extern "C" void GFxGlyphRasterCache_CalcGlyphParam(char* a1, float a2, unsigned int a3, float a4, float a5, char* a6, void* a7,
                                                   unsigned short* a8, unsigned short* a9);
extern "C" void* GFxTextureGlyphData_GetTextureGlyph(char* self, unsigned int glyphIndex);  // 140e1b1d0
extern "C" GImageInfoBase* GFxTextureGlyph_GetImageInfo(void* self, void* pbinding);  // 140e1ad90
extern "C" GFxGlyphNode* GFxGlyphRasterCache_GetGlyph(char* self, void* ren, void* glyphParam, bool canUseRaster, void* shape, int subpixelSize, void* log);  // 140e9f0e0
extern "C" long long GFxLogBase_GFxLog_LogWarning(char* self, const char* fmt, ...);  // 140d816c0
extern "C" void GHashSetBase_GFxGlyphParam_add(Struct_140e6ed20* self, void* pmemAddr, void** key, unsigned long long hashValue);  // 140e6d4d0
extern "C" void GFxResource_Release_2b2b0(void* p);  // 140e2b2b0
extern "C" float sub_140e1b290(char* a1);
extern "C" char ClipTexturedRect(float* rect, float* clip);  // 140e6f260

namespace {

typedef unsigned long long u64;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

// *a3: the visible line range of the line buffer
struct LineRange {
    char* lines;                        // +0x00 container {data, count}
    char* fmtSrc;                       // +0x08 format runs source (null -> plain iterator)
    u32 start;                          // +0x10 first line
    float param;                        // +0x14 passed to sub_140e33470
    u8 all;                             // +0x18 nonzero: every line visible
    u8 pad[7];
};
static_assert(sizeof(LineRange) == 0x20, "LineRange");

struct FmtIter {  // 0x58, returned by sub_140e76fe0
    u64 q[8];
    u32 d[4];
    u8 b50;
    u8 pad[7];
};
static_assert(sizeof(FmtIter) == 0x58, "FmtIter");

struct GlyphIter {  // 0x98 record iterator (sub_140e087c0 / sub_140e33f40)
    u16* cur;                           // +0x00
    u16* end;                           // +0x08
    u64 aux;                            // +0x10
    FmtIter fmt;                        // +0x18
    u64 f70;                            // +0x70 (dword: colour)
    u32 f78;                            // +0x78
    u32 pad7c;
    char* p80;                          // +0x80 text format (font at +0x30), released by sub_140d4fb80
    char* p88;                          // +0x88 released by sub_140cf3270
    u32 f90;                            // +0x90
    u32 pending;                        // +0x94
};
static_assert(sizeof(GlyphIter) == 0x98, "GlyphIter");

struct GlyphKey {  // 0x10
    u64 font;
    u16 glyph;
    u8 size;
    u8 flags;
    u8 b0c, b0d, b0e, b0f;
};
static_assert(sizeof(GlyphKey) == 0x10, "GlyphKey");

struct GlyphRec {  // 0x30 batch entry (array at a2+0x20)
    GlyphKey key;                       // +0x00
    char* slot;                         // +0x10 raster cache slot
    u16 w18;                            // +0x18
    u16 w1a;                            // +0x1a
    u32 pad1c;                          // +0x1c
    u64 tex;                            // +0x20
    u32 texFlags;                       // +0x28
    u16 wcc;                            // +0x2c
    u16 wce;                            // +0x2e
};
static_assert(sizeof(GlyphRec) == 0x30, "GlyphRec");

struct BucketKey {  // 0x10
    u64 tex;
    u32 layer;
    u32 pad;
};

struct BucketVal {  // 0x20
    u32 start;
    u32 count;
    u32 used;
    u32 pad0c;
    u64 tex;
    u32 texFlags;
    u32 pad1c;
};

inline void initIter(GlyphIter* it) {
    it->fmt.q[0] = 0;
    it->fmt.q[3] = -1;
    it->fmt.q[4] = 0;
    it->fmt.q[5] = -1;
    it->fmt.q[6] = 0;
    it->fmt.q[7] = 0;
    it->fmt.d[0] = 0;
    it->fmt.d[1] = 0;
    it->fmt.d[2] = 0;
    it->fmt.d[3] = 0;
    it->fmt.b50 = 0;
    it->fmt.q[2] = 0;
    it->fmt.q[1] = 0;
    it->f70 = 0;
    it->f78 = 0;
    it->p80 = 0;
    it->p88 = 0;
    it->f90 = 0;
    it->pending = 0;
}

// advance the iterator past the current record (shared by both passes)
inline void advanceIter(GlyphIter* it) {
    u16* rec = it->cur;
    u32 pend = it->pending;
    if (!pend) {
        pend = rec[2] >> 12;
        it->pending = pend;
    }
    rec += 4;
    it->cur = rec;
    if ((rec[2] & 0xf000) != 0 && pend != 0 && !GHighlighterPosIterator_IsFinished((char*)&it->fmt)) {
        GHighlighterPosIterator_add((char*)&it->fmt, it->pending);  // retail: mov edx (zero-extended)
        it->pending = 0;
    }
    GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)it);
}

inline void releaseIter(GlyphIter* it) {
    if (it->p88)
        GRefCountNTSImpl_Release(it->p88);
    if (it->p80)
        GFxFontHandle_Release(it->p80);
}

// line visibility test (sub_140e33470 unless the range says "all")
inline bool lineVisible(const LineRange& lr, u32 li) {
    if (lr.lines && (u64)li < *(u64*)&((Struct_lineVisible_lines*)lr.lines)->unk08 && (int)li >= 0) {
        if (lr.all)
            return true;
        return Scaleform_Render_Text_LineBuffer_IsLineVisible(lr.lines, li, lr.param);
    }
    return false;
}

// a2 bucket hash (64-byte nodes: next +0x10, home +0x18, key +0x20 {tex, layer}, value +0x30)
inline BucketVal* findBucket(char* t, u64 tex, u32 layer) {
    if (!t)
        return 0;
    u64 h = ((tex >> 6) ^ (u64)layer ^ tex) & *(u64*)&((Struct_140e6d4d0*)t)->hashMask;
    u64 i = h;
    u64 off = h << 6;
    if (F_(long long, t, off + 0x10) == -2 || F_(u64, t, off + 0x18) != h)
        return 0;
    while (F_(u64, t, off + 0x18) != h || F_(u64, t, off + 0x20) != tex || F_(u32, t, off + 0x28) != layer) {
        i = F_(u64, t, off + 0x10);
        if (i == (u64)-1)
            return 0;
        off = i << 6;
    }
    if ((long long)i < 0)
        return 0;
    char* k = t + off + 0x20;
    return k ? (BucketVal*)(k + 0x10) : 0;
}

}  // namespace

extern "C" void sub_140e71250(GFxFontCacheManagerImpl* cache /* src: GUESS (medium) */, Struct_140e6ed20* pmemAddr /* src: GUESS (medium) */, LineRange* a3, GFxDisplayContext* a4, float* a5, Struct_140e71250_a6* a6, Struct_140e71250_fx* a7, u32 a8) {
    char* const recArr = (char*)&pmemAddr->glyphEntries;
    u32 shadow = a7->shadowColor;
    u64 lastFont = 0;
    u32 glyphIdx = 0;

    GArrayData_Resize_704e0((u64*)recArr, 0);
    u32 want = shadow ? a8 + a8 : a8;
    if ((u64)want > *(u64*)&((Struct_140e71250_recArr*)recArr)->capacity)
        GArrayDataBase_Reserve_703a0(recArr, recArr, want);
    *(u16*)&pmemAddr->hasUnbatchedGlyphs = 0;

    float mtx[6];  // glyph snap matrix
    float mtxInv[6];
    GFxMatrix2D_SetIdentity(mtx);
    GFxMatrix2D_SetIdentity(mtxInv);
    if ((u8)a7->styleFlags & 1) {
        memcpy(mtx, &a6->scaleX, 0x10);
        mtx[4] = a6->scaleY;
        mtx[5] = a6->translateY;
        GMatrix2D_Append(mtx, (float*)&a4->ViewportMatrix_M_);
        float tmp[6];
        for (int i = 0; i < 6; ++i) {
            mtxInv[i] = mtx[i];
            tmp[i] = mtx[i];
        }
        GMatrix2D_SetInverse(mtxInv, tmp);
    }

    bool nonDegenerate;
    {
        float lin[6];
        lin[0] = a6->scaleX;
        lin[1] = a6->skewX;
        lin[2] = 0.0f;
        lin[3] = a6->skewY;
        lin[4] = a6->scaleY;
        lin[5] = 0.0f;
        float unit[2] = {1.0f, 0.0f};
        float out[2];
        GMatrix2D_Transform(lin, out, unit);
        nonDegenerate = (float)fabs(out[0]) > 0.000001f && (float)fabs(out[1]) > 0.000001f;
    }

    u32 passFirst = 1;
    u32 passLast = 1;
    if ((u32)a7->shadowColor != 0) {
        passFirst = 0;
        passLast = ((u8)a7->shadowModeFlags & 0x60) == 0;
    }
    *(u64*)&a6->maxBlurX = 0;

    GlyphIter it;
    GlyphRec rec;
    memset(&rec, 0, sizeof(rec));

    // ---------------- pass A: build batch entries ----------------
    for (u32 pass = passFirst; pass <= passLast; ++pass) {
        char* style = (pass == 1) ? (char*)a7 : (char*)&a7->shadowStyle;
        u32 layer = ((u32)cache->Cache_MaxNumTextures <= 1) ? passFirst : pass;
        LineRange lr = *a3;
        u32 li = lr.start;
        while (lineVisible(lr, li)) {
            u64 liw = li;
            char* line = ((char**)(F_(u64, lr.lines, 0)))[liw];
            bool packed = F_(int, line, 0) < 0;
            u32 cnt = packed ? (u32) * (u8*)&((Struct_140e71250_a0*)line)->packedGlyphCount : *(u32*)&((Struct_140e71250_a0*)line)->glyphCount;
            char* recs = line + (packed ? 0x1e : 0x2a);
            u64 aux = GFxTextLineBuffer_Line_GetFormatData(line);
            initIter(&it);
            it.end = (u16*)&((Struct_140e71250_recs_el*)recs)[(u64)cnt];
            it.cur = (u16*)recs;
            it.aux = aux;
            GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&it);

            for (;;) {
                u16* r = it.cur;
                if (!r || r >= it.end)
                    break;
                if (pass == 0)
                    r[3] &= 0xffdf;
                if (r[0] == 0xffff) {
                    pmemAddr->hasUnbatchedGlyphs = 1;
                } else if (!(r[3] & 0x200)) {
                    if (!(r[3] & 0x8000) && pass == 1) {
                        pmemAddr->hasUnbatchedGlyphs = pass;
                    } else {
                        char* fmtObj = it.p80;
                        u64 font = fmtObj ? *(u64*)&((Struct_140e71250_fmtObj*)fmtObj)->font : 0;
                        u64 fontKey = font;
                        if (font != lastFont) {
                            lastFont = font;
                            char* t = (char*)cache->KnownFonts;
                            bool found = false;
                            if (t) {
                                u64 h = (font ^ (font >> 6)) & *(u64*)&((Struct_140e6d4d0*)t)->hashMask;
                                u64 i = h;
                                long long* e = (long long*)&((Struct_140e6ed20_unk00_el_2*)t)[h].unk10[0];
                                if (e[0] != -2 && (u64)e[1] == h) {
                                    for (;;) {
                                        if ((u64)e[1] == h && (u64)e[2] == font) {
                                            found = (long long)i >= 0 && ((char*)&((Struct_140e71250_t_el*)((Struct_140e71250_t_h*)t)->entries)[i]) != 0;
                                            break;
                                        }
                                        i = e[0];
                                        if (i == (u64)-1)
                                            break;
                                        e = (long long*)&((Struct_140e6ed20_unk00_el_2*)t)[i].unk10[0];
                                    }
                                }
                            }
                            if (!found) {
                                GHashSetBase_GFxFontResource_Set(&cache->KnownFonts, &cache->KnownFonts, &fontKey);
                                GFxFontResource_AddDisposeHandler((char*)font, (char*)&cache->FontDisposer);
                                fmtObj = it.p80;
                            }
                        }

                        GlyphKey k;
                        *(u32*)&((Struct_140e71250_k*)(&k))->unk08 = 0;
                        *(u32*)&((Struct_140e71250_k*)(&k))->unk0C = 0x100000;
                        k.font = font;
                        k.glyph = r[0];
                        if (k.glyph >= 0xffff)
                            k.glyph = 0xffff;

                        Struct_140ea11b0* gl = 0;
                        bool cachedHit = false;
                        float sz = (float)(int)(r[2] & 0xfff);
                        if (r[3] & 0x10)
                            sz = sz * 0.0625f;
                        float scaled = sz * a6->heightRatio;
                        float sizeF = (1.0f > scaled) ? 1.0f : scaled;
                        u32 isz = (u32)(long long)(sizeF + 0.5f);
                        u8 sfl;
                        u8 kfl;
                        u16 w18;

                        bool raster = false;
                        if (*(u64*)&((Struct_140e71250_font*)font)->textureGlyphData == 0) {
                            if ((*(u8*)&((Struct_140e71250_a5_2*)style)->styleFlags & 1) && (float)(int)*(u8*)&((Struct_140e71250_a5_2*)style)->blurX * 0.0625f == 0.0f &&
                                (float)(int)*(u8*)&((Struct_140e71250_a5_2*)style)->blurY * 0.0625f == 0.0f && pass == 1) {
                                char* fnt = ((Struct_140e71250_font*)font)->font;
                                char hit = (*(char(__fastcall**)(char*, u32, u32))(F_(char*, fnt, 0) + 0x28))(
                                    fnt, k.glyph, 0);
                                fmtObj = it.p80;
                                if (hit)
                                    cachedHit = true;
                            }
                            char* fnt = ((Struct_140e71250_font*)font)->font;
                            u8 sf = *(u8*)&((Struct_140e71250_a5_2*)style)->styleFlags;
                            float em = ((Struct_140e71250_fnt*)fnt)->descent + ((Struct_140e71250_fnt*)fnt)->ascent;
                            float sy = em * ((Struct_140e71250_fmtObj*)fmtObj)->heightScale;
                            float sx = em * ((Struct_140e71250_fmtObj*)fmtObj)->widthScale;
                            u32 rsz = ((sf & 1) && pass == 1) ? isz : 0;
                            u32 f10 = *(u32*)&((Struct_140e71250_fmtObj*)fmtObj)->formatFlags;
                            char b5 = ((u8)(f10 >> 1) | (u8)(sf >> 3)) & 1;
                            char b6 = ((u8)(sf >> 4) | *(u8*)&((Struct_140e71250_fmtObj*)fmtObj)->formatFlags) & 1;
                            gl = (Struct_140ea11b0*)GFxFontCacheManagerImpl_GetGlyphShape_NoLock((char*)cache, k.font, k.glyph, rsz, b5, b6, sx, sy, (*(u8*)&((Struct_140e71250_a5_2*)style)->outlineFlags >> 1) & 0xf,
                                                                                                 (char*)(void*)a4->pLog);
                            if (gl) {
                                raster = true;
                                float gr[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                                if ((u8)gl->unk38 & 0x10) {
                                    gr[0] = gl->unk08;
                                    gr[2] = gl->unk10;
                                    gr[1] = gl->unk0C;
                                    gr[3] = gl->unk14;
                                } else {
                                    u32 gi = r[0];
                                    if (r[0] >= 0xffff)
                                        gi = 0xffffffffu;
                                    char* fnt2 = ((Struct_140e71250_font*)font)->font;
                                    (*(void(__fastcall**)(char*, u32, float*))(F_(char*, fnt2, 0) + 0x60))(fnt2, gi, gr);
                                }
                                if (!(*(u8*)&((Struct_140e71250_a5_2*)style)->styleFlags & 1)) {
                                    u32 idx = isz + ((isz + 3) >> 2);
                                    if (idx > 0xff)
                                        isz = 0xff;
                                    else
                                        isz = GFxFontCacheManagerImpl_FontSizeRamp[F_(u8, cache, (u64)idx + 0xc20)];
                                }
                                float ox = (float)(int)*(u8*)&((Struct_140e71250_a5_2*)style)->blurX * 0.0625f;
                                float oy = (float)(int)*(u8*)&((Struct_140e71250_a5_2*)style)->blurY * 0.0625f;
                                if (ox > a6->maxBlurX)
                                    a6->maxBlurX = ox;
                                if (oy > a6->maxBlurY)
                                    a6->maxBlurY = oy;
                                GFxGlyphRasterCache_CalcGlyphParam((char*)&cache->glyphRasterCache, sizeF, isz, a6->heightRatio, gr[3] - gr[1], style, &k,
                                                                   &rec.w18, &rec.w1a);
                                sfl = *(u8*)&((Struct_140e71250_a5_2*)style)->styleFlags;
                                kfl = k.flags;
                                if ((sfl & 1) && !(*(u8*)&((Struct_140e71250_a5_2*)style)->outlineFlags & 1) && (u8)gl->designSize == 0 && !cachedHit &&
                                    *(u8*)&((Struct_140e71250_a5_2*)style)->blurX == 0) {
                                    float need = (gr[2] - gr[0]) * (float)(int)k.size * 0.0009765625f * 3.0f;
                                    float avail = (float)(u32)((u32)cache->Cache_MaxSlotHeight - 2 * (u32)cache->Cache_SlotPadding);
                                    if (avail > need) {
                                        kfl = k.flags | 4;
                                        k.flags = kfl;
                                    }
                                }
                                fmtObj = it.p80;
                                w18 = rec.w18;
                            }
                        }
                        if (!raster) {
                            fmtObj = it.p80;
                            sfl = *(u8*)&((Struct_140e71250_a5_2*)style)->styleFlags;
                            k.size = isz;
                            w18 = isz << 4;
                            rec.w18 = w18;
                            k.flags = sfl;
                            kfl = sfl;
                            rec.w1a = 0x100;
                        }

                        bool bit1;
                        if (fmtObj) {
                            u32 f10 = *(u32*)&((Struct_140e71250_fmtObj*)fmtObj)->formatFlags;
                            if (f10 & 0x20) {
                                kfl &= 0xfd;
                                k.flags = kfl;
                                f10 = *(u32*)&((Struct_140e71250_fmtObj*)fmtObj)->formatFlags;
                            }
                            bit1 = ((f10 >> 1) & 1) != 0;
                        } else {
                            bit1 = false;
                        }
                        if (((sfl >> 3) & 1) || bit1)
                            kfl |= 8;
                        else
                            kfl &= 0xf7;
                        k.flags = kfl;
                        u8 bit0 = fmtObj ? (u8)(*(u8*)&((Struct_140e71250_fmtObj*)fmtObj)->formatFlags & 1) : (u8)0;
                        if (((sfl >> 4) & 1) | bit0)
                            kfl |= 0x10;
                        else
                            kfl &= 0xef;
                        k.b0f = *(u8*)&((Struct_140e71250_a5_2*)style)->outlineFlags;
                        k.flags = kfl;

                        rec.slot = 0;
                        rec.tex = 0;
                        rec.texFlags = 0;
                        rec.wcc = 0;
                        rec.wce = 0;
                        rec.key = k;
                        char* vf = ((Struct_140e71250_font_b*)k.font)->textureGlyphData;
                        if (vf) {
                            F_(u32, &rec.w18, 0) = 0x1000000;
                            void* g = GFxTextureGlyphData_GetTextureGlyph(vf, k.glyph);
                            char* obj = (char*)GFxTextureGlyph_GetImageInfo(g, ((Struct_140e71250_font_b*)k.font)->binding);
                            if (obj) {
                                rec.tex = (*(u64(__fastcall**)(char*, void*))(F_(char*, obj, 0) + 0x18))(
                                    obj, ((Struct_140e71250_unk68*)(*(char**)(void**)&a4->pRenderConfig))->renderer);
                                rec.texFlags = *(u32*)&((Struct_140e71250_a0_3*)vf)->textureFlags;
                                rec.wcc = (*(u64(__fastcall**)(char*))(F_(char*, obj, 0) + 8))(obj);
                                rec.wce = (*(u64(__fastcall**)(char*))(F_(char*, obj, 0) + 0x10))(obj);
                            }
                        } else {
                            char* slot = (char*)GFxGlyphRasterCache_GetGlyph((char*)&cache->glyphRasterCache, ((Struct_140e71250_unk68*)(*(char**)(void**)&a4->pRenderConfig))->renderer, &k, cachedHit,
                                                                             gl, w18, (void*)a4->pLog);
                            rec.slot = slot;
                            if (slot) {
                                u64 si = *(u16*)&((Struct_140e71250_x10*)(*(char**)&((Struct_140e9ef80*)slot)->textureSlot))->textureFlags & 0x3fff;
                                rec.tex = F_(u64, cache, si * 0x28 + 0xe8);
                                *(u16*)&((Struct_140e71250_x10*)(*(char**)&((Struct_140e9ef80*)slot)->textureSlot))->textureFlags |= 0x8000;
                            } else {
                                if (gl) {
                                    Struct_140e71250_log* log = (Struct_140e71250_log*)(void*)a4->pLog;
                                    if (log && cache->RasterCacheWarning)
                                        GFxLogBase_GFxLog_LogWarning((char*)&log->log,
                                                                     "Warning: Increase raster glyph cache capacity - TextureConfig.\n");
                                }
                                cache->RasterCacheWarning = 0;
                                pmemAddr->unk71 = 1;
                            }
                        }

                        if (rec.tex) {
                            if (!(rec.texFlags & 1) || pass == 1) {
                                if (pass == 0)
                                    r[3] |= 0x20;
                                u64 n = pmemAddr->glyphEntryCount;
                                u64 cap = pmemAddr->unk30;
                                u64 nn = n + 1;
                                if (nn >= n) {
                                    if (nn >= cap)
                                        GArrayDataBase_Reserve_703a0(recArr, recArr, nn + (nn >> 2));
                                } else if (nn < (cap >> 1)) {
                                    GArrayDataBase_Reserve_703a0(recArr, recArr, nn);
                                }
                                pmemAddr->glyphEntryCount = nn;
                                memcpy((char*)pmemAddr->glyphEntries + 0x30 * nn - 0x30, &rec, 0x30);

                                BucketKey bk;
                                bk.tex = rec.tex;
                                bk.layer = layer;
                                bk.pad = 0;
                                BucketVal* bv = findBucket((char*)pmemAddr->batchTable, rec.tex, layer);
                                if (bv) {
                                    ++bv->count;
                                } else {
                                    BucketVal nv;
                                    nv.start = 0;
                                    nv.count = 1;
                                    nv.used = 0;
                                    nv.pad0c = 0;
                                    nv.tex = rec.tex;
                                    nv.texFlags = rec.texFlags;
                                    nv.pad1c = 0;
                                    void* kv[2] = {&bk, &nv};
                                    GHashSetBase_GFxGlyphParam_add(pmemAddr, pmemAddr, kv, (rec.tex >> 6) ^ (u64)layer ^ rec.tex);
                                }
                            }
                        } else {
                            if (pass == 1)
                                r[3] &= 0x7fff;
                            pmemAddr->hasUnbatchedGlyphs = 1;
                            a6->layoutFlags |= 0x10;
                        }
                        if (gl)
                            GFxResource_Release_2b2b0(gl);
                    }
                }
                // next record
                if (!it.cur || it.cur >= it.end)
                    break;
                advanceIter(&it);
            }
            releaseIter(&it);
            if (liw < *(u64*)&((Struct_140e71250_lines*)lr.lines)->lineCount)
                li = li + 1;
        }
    }

    // ---------------- layer effects ----------------
    Struct_140e71250_fx* fx = a7;
    bool haveFx = false;
    u32 blur = fx->shadowColor;
    pmemAddr->unk50 = blur;
    if (blur) {
        haveFx = true;
        float b = (float)(int)(u8)fx->shadowBlurX * 0.0625f;
        float m = (3.0f < b) ? 3.0f : b;
        pmemAddr->unk4C = m * 6.0f;
        float dx = (float)(int)fx->shadowOffsetX * 0.050000001f;
        float dy = (float)(int)fx->shadowOffsetY * 0.050000001f;
        pmemAddr->shadowOffsetX = dx;
        pmemAddr->shadowOffsetY = dy;
        float l2 = dy * dy + dx * dx;
        if (l2 > 4.0f) {
            float s = 2.0f / sqrtf(l2);
            pmemAddr->shadowOffsetY = s * pmemAddr->shadowOffsetY;
            pmemAddr->shadowOffsetX = s * dx;
        }
    }
    u32 glow = fx->glow;
    pmemAddr->unk5C = glow;
    if (glow) {
        pmemAddr->unk60 = 0;
        haveFx = true;
        pmemAddr->unk64 = (float)(int)(u8)fx->glowBlurX * 0.0625f;
    }

    // ---------------- bucket start offsets ----------------
    {
        u64 i = 0;
        Struct_140e6ed20* tp;
        char* t = (char*)pmemAddr->batchTable;
        if (!t) {
            tp = 0;
        } else {
            u64 mask = *(u64*)&((Struct_140e6d4d0*)t)->hashMask;
            long long* p = (long long*)(t + 0x10);
            do {
                if (*p != -2)
                    break;
                ++i;
                p += 8;
            } while (i <= mask);
            tp = pmemAddr;
        }
        u32 sum = 0;
        while (tp) {
            Struct_140e6d4d0* tt = (Struct_140e6d4d0*)(tp->batchTable);
            if (!tt || (long long)i > (long long)tt->hashMask)
                break;
            F_(u32, tt, (i << 6) + 0x30) = sum;
            tt = (Struct_140e6d4d0*)(tp->batchTable);
            sum += F_(u32, tt, (i << 6) + 0x34);
            u64 mask = tt->hashMask;
            if ((long long)i <= (long long)mask) {
                ++i;
                if (i <= mask) {
                    long long* p = (long long*)&((Struct_140e71250_unk10_el*)(((Struct_140e71250_tt*)tt)->buckets))[i];
                    do {
                        if (*p != -2)
                            break;
                        ++i;
                        p += 8;
                    } while (i <= mask);
                }
            }
        }
    }
    GArrayData_Resize_70440((char*)&pmemAddr->glyphRects, 0);
    GArrayData_Resize_70440((char*)&pmemAddr->glyphRects, pmemAddr->glyphEntryCount);

    // ---------------- pass B: write vertex rects ----------------
    for (u32 pass = passFirst; pass <= passLast; ++pass) {
        float clip[4];
        clip[0] = a6->clipLeft;
        clip[1] = a6->clipTop;
        clip[2] = a6->clipRight;
        clip[3] = a6->clipBottom;
        if (*(u8*)&((Struct_140e71250_fx_b*)fx)->shadowAlpha != 0) {
            if (pass == 0 || haveFx) {
                float ex = a6->maxBlurX * 20.0f;
                float ey = a6->maxBlurY * 20.0f;
                clip[0] = clip[0] - ex;
                clip[2] = ex + clip[2];
                clip[1] = clip[1] - ey;
                clip[3] = ey + clip[3];
            }
            if (pass == 0) {
                float ox = (float)(int)fx->shadowOffsetX;
                float oy = (float)(int)fx->shadowOffsetY;
                clip[0] = clip[0] + ox;
                clip[1] = clip[1] + oy;
                clip[3] = clip[3] + oy;
                clip[2] = clip[2] + ox;
            }
        }
        char* style = (pass == 1) ? (char*)fx : (char*)&fx->shadowStyle;
        u32 layer = ((u32)cache->Cache_MaxNumTextures <= 1) ? passFirst : pass;
        LineRange lr = *a3;
        u32 li = lr.start;
        while (lineVisible(lr, li)) {
            u64 liw = li;
            char* line = ((char**)(F_(u64, lr.lines, 0)))[liw];
            float pos[2];
            float lx = (float)((Struct_140e71250_a0*)line)->offsetX;
            float y = (float)((Struct_140e71250_a0*)line)->offsetY + a5[1];
            pos[0] = lx + a5[0] - (float)(u32)a6->scrollX;
            u16 base = (F_(int, line, 0) < 0) ? *(u16*)&((Struct_140e71250_a0*)line)->packedBaseline : *(u16*)&((Struct_140e71250_a0*)line)->baseline;
            pos[1] = (float)(int)base + y;
            if (*(u8*)&((Struct_140e71250_a5_2*)style)->styleFlags & 1) {
                float t[2];
                GMatrix2D_Transform(mtx, t, pos);
                pos[0] = floorf(t[0] + 0.5f);
                pos[1] = floorf(t[1] + 0.5f);
                float u[2];
                GMatrix2D_Transform(mtxInv, u, pos);
                pos[0] = u[0];
                pos[1] = u[1];
            }

            if (lr.fmtSrc) {
                bool packed = F_(int, line, 0) < 0;
                u32 first = *(u32*)&((Struct_140e71250_a0*)line)->textPos;
                u32 cnt;
                if (packed) {
                    cnt = *(u8*)&((Struct_140e71250_a0*)line)->packedGlyphCount;
                    first &= 0xffffff;
                    if (first == 0xffffff)
                        first = 0xffffffffu;
                } else {
                    cnt = *(u32*)&((Struct_140e71250_a0*)line)->glyphCount;
                }
                char* recs = line + (packed ? 0x1e : 0x2a);
                u64 aux = GFxTextLineBuffer_Line_GetFormatData(line);
                initIter(&it);
                FmtIter tmpFmt;
                FmtIter* fr = (FmtIter*)GFxTextHighlighter_GetPosIterator(lr.fmtSrc, &tmpFmt, (void*)(u64)first, (void*)(u64)-1);
                it.fmt = *fr;
                it.cur = (u16*)recs;
                it.aux = aux;
                it.end = (u16*)&((Struct_140e71250_recs_el*)recs)[(u64)cnt];
                GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&it);
            } else {
                GFxTextLineBuffer_Line_Begin(line, (char*)&it);
            }

            u16* r = it.cur;
            for (;;) {
                if (!r || r >= it.end)
                    break;
                int adv = r[1];
                u16 fl = r[3];
                if (fl & 0x40)
                    adv = -adv;
                bool mark = false;
                bool emit = false;
                u32 gidx = r[0];
                if (r[0] >= 0xffff) {
                    mark = true;
                } else if (!(fl & 0x200)) {
                    if (pass != 0) {
                        if (fl & 0x8000)
                            emit = true;
                        else
                            mark = true;
                    } else if (fl & 0x20) {
                        emit = true;
                    }
                }
                if (emit) {
                    u32 gi = glyphIdx;
                    glyphIdx = gi + 1;
                    char* e = F_(char*, recArr, 0) + 0x30 * (u64)gi;
                    BucketVal* bv = findBucket((char*)pmemAddr->batchTable, *(u64*)&((Struct_140e71250_140e71250*)e)->texture, layer);
                    char* slot = ((Struct_140e71250_140e71250*)e)->slot;
                    bool snap = false;
                    float* q = (float*)((Struct_140e71250_unk08_el*)pmemAddr->glyphRects)[(u64)(u32)(bv->used + bv->start)].quad;
                    if (slot) {
                        if ((u8)cache->LockAllInFrame == 0) {
                            *(u16*)&((Struct_140e71250_x10*)(*(char**)&((Struct_140e9ef80*)slot)->textureSlot))->textureFlags &= 0x7fff;
                            slot = ((Struct_140e71250_140e71250*)e)->slot;
                        }
                        float u0 = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk28 + 1) * cache->Cache_ScaleU;
                        q[4] = u0;
                        float v0 = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk2A + 1) * cache->Cache_ScaleV;
                        q[5] = v0;
                        q[6] = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk2C - 2) * cache->Cache_ScaleU + u0;
                        q[7] = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk2E - 2) * cache->Cache_ScaleV + v0;
                        u32 div = ((*(u8*)&((Struct_140e71250_140e71250*)e)->styleFlags & 4) | 2u) >> 1;
                        float fdiv = div;
                        float x0 = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk28 - *(short*)&((Struct_140e9ef80*)slot)->unk30 + 1) * 20.0f / fdiv;
                        q[0] = x0;
                        float y0 = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk2A - *(short*)&((Struct_140e9ef80*)slot)->unk32 + 1) * 20.0f;
                        q[1] = y0;
                        q[2] = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk2C - 2) * 20.0f / fdiv + x0;
                        q[3] = (float)(int)(*(u16*)&((Struct_140e9ef80*)slot)->unk2E - 2) * 20.0f + y0;
                        if (div == 1 && !nonDegenerate && *(u8*)&((Struct_140e71250_140e71250*)e)->blurX == 0)
                            snap = true;
                        float sc;
                        if (*(u8*)&((Struct_140e71250_140e71250*)e)->styleFlags & 1) {
                            sc = 1.0f / ((float)(int)*(u16*)&((Struct_140e71250_140e71250*)e)->rasterScale * a6->heightRatio * 0.00390625f);
                        } else {
                            float s = (float)(int)(r[2] & 0xfff);
                            if (r[3] & 0x10)
                                s = s * 0.0625f;
                            snap = false;
                            sc = s * 16.0f / (float)(int)*(u16*)&((Struct_140e71250_140e71250*)e)->scaledSize;
                        }
                        q[0] = sc * q[0];
                        q[1] = sc * q[1];
                        q[2] = sc * q[2];
                        q[3] = sc * q[3];
                        if (pass == 0) {
                            q[0] = (float)(int)fx->shadowOffsetX + q[0];
                            q[1] = (float)(int)fx->shadowOffsetY + q[1];
                            q[2] = (float)(int)fx->shadowOffsetX + q[2];
                            q[3] = (float)(int)fx->shadowOffsetY + q[3];
                        }
                        float s2 = (float)(int)(r[2] & 0xfff);
                        if (r[3] & 0x10)
                            s2 = s2 * 0.0625f;
                        *(u16*)&((Struct_140e71250_140e71250*)e)->scaledSize = (u16)(int)s2;
                    } else {
                        char* vf = ((Struct_140e71250_e*)(F_(char*, e, 0)))->textureGlyphData;
                        char* g = (char*)GFxTextureGlyphData_GetTextureGlyph(vf, gidx);
                        float s = (float)(int)(r[2] & 0xfff);
                        if (r[3] & 0x10)
                            s = s * 0.0625f;
                        s = s * 20.0f * 0.0009765625f;
                        float sx = (float)(int)*(u16*)&((Struct_140e71250_140e71250*)e)->textureWidth * (sub_140e1b290(vf) * s);
                        float sy = (float)(int)*(u16*)&((Struct_140e71250_140e71250*)e)->textureHeight * (sub_140e1b290(vf) * s);
                        q[2] = ((Struct_140e71250_a0_2*)g)->uvRight;
                        q[3] = ((Struct_140e71250_a0_2*)g)->uvBottom;
                        q[1] = ((Struct_140e71250_a0_2*)g)->uvTop;
                        F_(u32, q, 0) = *(u32*)&((Struct_140e71250_a0_2*)g)->uvLeft;
                        q[6] = ((Struct_140e71250_a0_2*)g)->uvRight;
                        q[7] = ((Struct_140e71250_a0_2*)g)->uvBottom;
                        q[5] = ((Struct_140e71250_a0_2*)g)->uvTop;
                        *(u32*)&((Struct_140e71250_a0_4*)q)->uvLeft = *(u32*)&((Struct_140e71250_a0_2*)g)->uvLeft;
                        float ny = -((Struct_140e71250_a0_2*)g)->uvOriginY;
                        float nx = -((Struct_140e71250_a0_2*)g)->uvOriginX;
                        float qy0 = (ny + q[1]) * sy;
                        float qy1 = (ny + q[3]) * sy;
                        float qx0 = (nx + q[0]) * sx;
                        float qx1 = (nx + q[2]) * sx;
                        q[0] = qx0;
                        q[1] = qy0;
                        q[2] = qx1;
                        q[3] = qy1;
                        if (haveFx && *(u32*)&((Struct_140e71250_140e71250*)e)->textureFlags != 0) {
                            float rad = (float)(u32)(*(u32*)&((Struct_140e71250_a0_3*)vf)->glyphPadding - 2) * 5.0f;
                            float bl = pmemAddr->unk4C * 20.0f / 6.0f;
                            float m = (rad < bl) ? rad : bl;
                            float rest = rad - m;
                            float ox = pmemAddr->shadowOffsetX * 20.0f;
                            float ex = (rest < ox) ? rest : ox;
                            q[1] = qy0 - m;
                            q[0] = qx0 - m;
                            float oy = pmemAddr->shadowOffsetY * 20.0f;
                            float ex2 = ex + m;
                            float mU = m / sx;
                            float ey = (rest < oy) ? rest : oy;
                            q[2] = ex2 + qx1;
                            float ex2U = ex2 / sx;
                            float ey2 = ey + m;
                            float mV = m / sy;
                            q[3] = ey2 + qy1;
                            float ey2V = ey2 / sy;
                            q[7] = ey2V + q[7];
                            q[6] = ex2U + q[6];
                            q[4] = q[4] - mU;
                            q[5] = q[5] - mV;
                        }
                    }

                    float px = pos[0];
                    float py = pos[1];
                    if (snap) {
                        float p[2] = {px, py};
                        float t[2];
                        GMatrix2D_Transform(mtx, t, p);
                        p[1] = t[1];
                        p[0] = floorf(t[0] + 0.5f);
                        float u[2];
                        GMatrix2D_Transform(mtxInv, u, p);
                        px = u[0];
                        py = u[1];
                    }
                    q[0] = px + q[0];
                    q[2] = px + q[2];
                    q[1] = py + q[1];
                    q[3] = py + q[3];
                    u32 colour = (pass == 1) ? (u32)it.f70 : (u32)fx->shadowColor;
                    *(u32*)&((Struct_140e71250_a0_4*)q)->color = colour;
                    if (pass == 1) {
                        if (!((u8)a6->layoutFlags & 0x20))
                            ClipTexturedRect(q, clip);
                    } else {
                        float tmp[9];
                        memcpy(tmp, q, 0x20);
                        *(u32*)&((Struct_140e71250_tmp*)tmp)->color = colour;
                        float* view = &a6->clipLeft;
                        ClipTexturedRect(tmp, view);
                        float tw = tmp[2] - tmp[0];
                        if (tw + tw > q[2] - q[0]) {
                            ClipTexturedRect(q, clip);
                        } else {
                            float vx = view[0];
                            float vy = view[1];
                            q[0] = vx;
                            q[1] = vy;
                            q[2] = vx;
                            q[3] = vy;
                            *(u32*)&((Struct_140e71250_a0_4*)q)->uvRight = *(u32*)&((Struct_140e71250_a0_4*)q)->uvLeft;
                            *(u32*)&((Struct_140e71250_a0_4*)q)->uvBottom = *(u32*)&((Struct_140e71250_a0_4*)q)->uvTop;
                        }
                    }
                    ++bv->used;
                    r = it.cur;
                } else if (mark) {
                    pmemAddr->hasUnbatchedGlyphs = 1;
                }
                if (r && r < it.end) {
                    advanceIter(&it);
                    r = it.cur;
                }
                pos[0] = pos[0] + (float)adv;
            }
            releaseIter(&it);
            if (liw < *(u64*)&((Struct_140e71250_lines*)lr.lines)->lineCount)
                li = li + 1;
        }
    }
}
