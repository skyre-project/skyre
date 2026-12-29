// name: GFxTextField::DrawSelectionRects  // src: GUESS (confidence: low) (walks text lines and glyph runs, emits highlight rects via canvas draw calls, returns bool)
// sub_140e763a0: builds selection/highlight rectangles over GFx text lines and glyph runs
#include "types/Struct_140e32e40.h"
#include "types/Struct_140e087c0.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e763a0_p0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e763a0_p0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140e763a0_p0) == 0x10, "Struct_140e763a0_p0 layout");
}

namespace {
// Struct_140e763a0_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e763a0_g {
    unsigned char _pad_0[0x2];
    unsigned short unk02;               // 02
    unsigned short unk04;               // 04
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_140e763a0_g) == 0x8, "Struct_140e763a0_g layout");
}

namespace {
// Struct_140e763a0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e763a0_arr {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e763a0_arr) == 0x10, "Struct_140e763a0_arr layout");
}

struct RefCountObj;
struct Container;

extern "C" void GRefCountNTSImpl_Release(RefCountObj* self);  // 140cf3270
extern "C" void sub_140d4fb80(int* self);
extern "C" void sub_140e06d70(char* a1);
extern "C" void* GFxDrawingContext_Clear(char* a1);  // 140e06d90
extern "C" void GFxDrawingContext_LineTo(char* self, float a2, float a3);  // 140e07070
extern "C" void GFxDrawingContext_MoveTo(char* self, float a2, float a3);  // 140e070a0
extern "C" int GFxDrawingContext_SetFill(char* a1, int a2);  // 140e07370
extern "C" void sub_140e07500(char* a1, bool a2);
extern "C" __int64 Scaleform_Render_Text_LineBuffer_FindLineByTextPos(__int64* a1, __int64 a2, unsigned __int64 a3);  // 140e32e40
extern "C" uint64_t GFxTextLineBuffer_Line_GetFormatData(Struct_140e087c0* a1);  // 140e331c0
extern "C" int sub_140e33200(uintptr_t a1);
extern "C" uint32_t GFxTextLineBuffer_GetVScrollOffsetInTwips(const Container* self);  // 140e332c0
extern "C" bool Scaleform_Render_Text_LineBuffer_IsLineVisible(void* a1, unsigned int a2, float a3);  // 140e33470
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(char* s);  // 140e33f40
extern "C" int sub_140e76fb0(uintptr_t a1);
extern "C" void Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc(char* a1);  // 140e770e0
extern "C" unsigned __int64 Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc(__int64 a1);  // 140e77200

extern "C" char DAT_141a3f320[];

namespace {

struct Iter78 {
    uint64_t p0;
    uint64_t p1;
    uint64_t idx;
    uint64_t f18;
    __m128i f20;
    uint64_t startPos;
    int64_t len;
    uint32_t f40_lo;
    int32_t color;
    uint64_t f48;
    uint8_t flags;
    uint8_t pad51[7];
    uint32_t f58;
    uint32_t pad5C;
};

struct GlyphIter {
    uintptr_t cur;
    uintptr_t end;
    uint64_t extra;
    uint64_t sub_base;
    uint64_t sub_pos;
    uint64_t sub_end;
    uint64_t f30;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;
    uint64_t f60;
    uint8_t f68;
    uint8_t pad69[7];
    uint64_t f70;
    uint32_t f78;
    uint32_t pad7C;
    int* p80;
    RefCountObj* p88;
    uint32_t f90;
    uint32_t step;
};

// Filled by sub_140e32e40: {container, 0, idx u32, 0 u32, flag byte @+0x18} -> 0x20 bytes.
struct LineCursor {
    uint64_t* arr;
    uint64_t f08;
    uint32_t idx;
    uint32_t f14;
    uint8_t f18;
    uint8_t pad19[7];
};
static_assert(sizeof(LineCursor) == 0x20, "LineCursor size");
static_assert(sizeof(GlyphIter) == 0x98, "GlyphIter size");

}  // namespace

extern "C" bool sub_140e763a0(
    uint64_t textRoot /* src: GUESS (low) */,
    char* drawTarget /* src: GUESS (medium) */,
    __int64* lineContainer /* src: GUESS (medium) */,
    float* boundsRect /* src: GUESS (high) */,
    u64 startOffset /* src: GUESS (low) */,
    float offsetX /* src: GUESS (medium) */,
    float offsetY /* src: GUESS (medium) */) {
    float* rect = boundsRect;
    Struct_140e32e40* container = (Struct_140e32e40*)lineContainer;
    char* canvas = drawTarget;

    GFxDrawingContext_Clear(drawTarget);
    int curColor = 0;
    GFxDrawingContext_Clear(canvas);
    sub_140e07500(canvas, true);

    Iter78 it;
    it.p1 = startOffset;
    it.f58 = 0xFFFFFFFF;
    it.p0 = textRoot;
    it.idx = 0;
    it.f18 = 0xFFFFFFFFFFFFFFFFULL;
    it.f20 = _mm_load_si128((const __m128i*)kMask_00FF);
    it.startPos = 0;
    it.len = 0;
    it.f40_lo = 0;
    it.color = 0;
    it.f48 = 0;
    it.flags = 0;
    Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc((__int64)&it);

LABEL_2:
    u64 curIdx = it.idx;
    int64_t remLen = it.len;
    uint64_t startPos = it.startPos;

    while (true) {
        bool done = (curIdx >= ((Struct_140e763a0_p0*)it.p0)->unk08) || (remLen == 0);
        if (done)
            return done;

        LineCursor lc;
        Scaleform_Render_Text_LineBuffer_FindLineByTextPos((__int64*)container, (__int64)&lc, startPos);
        Struct_140e763a0_arr* arr = (Struct_140e763a0_arr*)lc.arr;
        float boxX1 = 0.0f;
        uint32_t lineIdx = lc.idx;
        float boxY1 = 0.0f;
        float prevX2 = 0.0f;
        float boxX2 = 0.0f;
        float boxY2 = 0.0f;
        s64 rem = remLen;
        float prevX1 = 0.0f;
        float prevY1 = 0.0f;
        float prevY2 = 0.0f;
        int64_t curRem = remLen;

        while (arr && (uint64_t)lineIdx < arr->unk08 && (int32_t)lineIdx >= 0 && curRem != 0) {
            Struct_140e087c0* line = (Struct_140e087c0*)((uintptr_t*)arr->unk00)[lineIdx];
            uint32_t cval = GFxTextLineBuffer_GetVScrollOffsetInTwips((const Container*)lineContainer);
            if (Scaleform_Render_Text_LineBuffer_IsLineVisible(lineContainer, lineIdx, -(float)cval)) {
                uint32_t flags0 = line->unk00;
                uint32_t off24 = line->unk08 & 0xFFFFFFu;
                uint8_t isShort = flags0 >> 31;
                uint64_t lineStart;
                if (isShort) {
                    uint32_t tmp = off24;
                    if (off24 == 0xFFFFFFu)
                        tmp = 0xFFFFFFFFu;
                    lineStart = tmp;
                } else {
                    lineStart = line->unk08;
                }

                int32_t xAccum;
                u64 skipGlyphs;

                if (lineStart >= startPos) {
                    xAccum = 0;
                    skipGlyphs = 0;
                    uint32_t startOff = off24;
                    if (isShort) {
                        if (off24 == 0xFFFFFFu)
                            startOff = 0xFFFFFFFFu;
                    } else {
                        startOff = line->unk08;
                    }
                    curRem = it.len + startPos - (uint64_t)startOff;
                    rem = curRem;
                } else {
                    uint32_t count1 = isShort ? line->unk1C : line->unk04;
                    uintptr_t glyphs1 = (uintptr_t)line + (isShort ? 0x1E : 0x2A);
                    uint64_t extra1 = GFxTextLineBuffer_Line_GetFormatData(line);

                    xAccum = 0;
                    GlyphIter gi1;
                    gi1.f30 = 0xFFFFFFFFFFFFFFFFULL;
                    gi1.f38 = 0;
                    gi1.f40 = 0xFFFFFFFFFFFFFFFFULL;
                    gi1.f48 = 0;
                    gi1.f50 = 0;
                    gi1.end = glyphs1 + 8ULL * count1;
                    gi1.f58 = 0;
                    gi1.f60 = 0;
                    gi1.f68 = 0;
                    gi1.sub_end = 0;
                    gi1.sub_pos = 0;
                    gi1.f70 = 0;
                    gi1.f78 = 0;
                    gi1.p80 = nullptr;
                    gi1.p88 = nullptr;
                    gi1.f90 = 0;
                    gi1.step = 0;
                    gi1.cur = glyphs1;
                    gi1.extra = extra1;
                    GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&gi1);

                    skipGlyphs = 0;
                    uint32_t rawOff = line->unk08;
                    if (((int32_t)line->unk00) < 0) {
                        rawOff &= 0xFFFFFFu;
                        if (rawOff == 0xFFFFFFu)
                            rawOff = 0xFFFFFFFFu;
                    }
                    int64_t toSkip = startPos - (uint64_t)rawOff;
                    if (toSkip > 0) {
                        do {
                            Struct_140e763a0_g* g = (Struct_140e763a0_g*)gi1.cur;
                            if (!g || (uintptr_t)g >= gi1.end)
                                break;
                            uint16_t w4 = g->unk04;
                            if (w4 >= 0x1000u) {
                                toSkip -= (uint64_t)w4 >> 12;
                                ++skipGlyphs;
                            }
                            uint32_t st = gi1.step;
                            if (!st) {
                                st = w4 >> 12;
                                gi1.step = st;
                            }
                            ++g;
                            gi1.cur = (uintptr_t)g;
                            if ((g->unk04 & 0xF000u) != 0 && st && gi1.sub_pos < gi1.sub_end) {
                                gi1.sub_pos += st;
                                Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc((char*)&gi1.sub_base);
                                gi1.step = 0;
                            }
                            GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&gi1);
                        } while (toSkip > 0);
                    }
                    if (gi1.p88)
                        GRefCountNTSImpl_Release(gi1.p88);
                    if (gi1.p80)
                        sub_140d4fb80(gi1.p80);
                    flags0 = line->unk00;
                }

                uint8_t isShort2 = flags0 >> 31;
                uint32_t count2 = isShort2 ? line->unk1C : line->unk04;
                uintptr_t glyphs2 = (uintptr_t)line + (isShort2 ? 0x1E : 0x2A);
                uint64_t extra2 = GFxTextLineBuffer_Line_GetFormatData(line);

                GlyphIter gi2;
                gi2.f30 = 0xFFFFFFFFFFFFFFFFULL;
                gi2.f38 = 0;
                gi2.f40 = 0xFFFFFFFFFFFFFFFFULL;
                gi2.f48 = 0;
                gi2.f50 = 0;
                gi2.end = glyphs2 + 8ULL * count2;
                gi2.f58 = 0;
                gi2.f60 = 0;
                gi2.f68 = 0;
                gi2.sub_end = 0;
                gi2.sub_pos = 0;
                gi2.f70 = 0;
                gi2.f78 = 0;
                gi2.p80 = nullptr;
                gi2.p88 = nullptr;
                gi2.f90 = 0;
                gi2.step = 0;
                gi2.cur = glyphs2;
                gi2.extra = extra2;
                GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&gi2);

                uint32_t gIdx = 0;
                float minX = 0.0f;
                float minY = 0.0f;
                float maxX = 0.0f;
                float maxY = 0.0f;

                while (true) {
                    Struct_140e763a0_g* g = (Struct_140e763a0_g*)gi2.cur;
                    if (!g || (uintptr_t)g >= gi2.end || !curRem)
                        break;
                    if ((uint64_t)gIdx >= skipGlyphs) {
                        int32_t adv = g->unk02;
                        if ((g->unk06 >> 6) & 1)
                            adv = -adv;
                        float curX = xAccum;
                        float x0 = curX + 0.0f;
                        float x1 = (float)adv + curX;
                        int h1 = sub_140e33200((uintptr_t)line);
                        int h2 = sub_140e76fb0((uintptr_t)line);
                        rem -= (uint64_t)(g->unk04) >> 12;
                        float y1 = (float)(h1 + h2) + 0.0f;
                        if ((uint64_t)gIdx == skipGlyphs) {
                            minY = 0.0f;
                            maxX = x1;
                            maxY = y1;
                        } else {
                            x0 = (x0 < minX) ? x0 : minX;
                            float z = 0.0f;
                            minY = (z < minY) ? z : minY;
                            maxX = (maxX > x1) ? maxX : x1;
                            maxY = (maxY > y1) ? maxY : y1;
                        }
                        minX = x0;
                    }
                    int32_t adv2 = g->unk02;
                    if ((g->unk06 >> 6) & 1)
                        adv2 = -adv2;
                    uint16_t w4 = g->unk04;
                    uint32_t nextIdx = gIdx + 1;
                    xAccum += adv2;
                    if ((w4 & 0xF000u) == 0)
                        nextIdx = gIdx;
                    gIdx = nextIdx;
                    uint32_t st = gi2.step;
                    if (!st) {
                        st = w4 >> 12;
                        gi2.step = st;
                    }
                    ++g;
                    gi2.cur = (uintptr_t)g;
                    if ((g->unk04 & 0xF000u) != 0 && st && gi2.sub_pos < gi2.sub_end) {
                        gi2.sub_pos += st;
                        Scaleform_Render_Text_HighlighterPosIterator_InitCurDesc((char*)&gi2.sub_base);
                        gi2.step = 0;
                    }
                    GFxTextLineBuffer_GlyphIterator_UpdateDesc((char*)&gi2);
                    curRem = rem;
                }

                float lineY = (float)((((int)line->unk10)));
                rect = boundsRect;
                float lineX = (float)((((int)line->unk0C)));
                float rY1 = rect[1];
                float rX1 = rect[0];
                float negA7 = -offsetY;
                boxY1 = (negA7 + minY) + lineY + rY1;
                boxY2 = (negA7 + maxY) + lineY + rY1;
                float negA6 = -offsetX;
                float px2 = prevX2;
                boxX1 = (minX + negA6) + lineX + rX1;
                boxX2 = (maxX + negA6) + lineX + rX1;

                if (!(prevX1 >= px2) && !(prevY1 >= prevY2)) {
                    if (boxY1 > prevY2 && (prevY2 + 20.0f) >= boxY1 && boxX2 >= prevX1 && px2 >= boxX1)
                        prevY2 = boxY1;
                    float rX2 = rect[2];
                    float rY2 = rect[3];
                    if (prevY2 >= rY1 && rY2 >= prevY1 && rX2 >= prevX1 && px2 >= rX1) {
                        if (!(prevX1 > rX1))
                            prevX1 = rX1;
                        if (px2 > rX2)
                            px2 = rX2;
                        if (!(prevY1 > rY1))
                            prevY1 = rY1;
                        if (prevY2 > rY2)
                            prevY2 = rY2;
                        if (!(prevX1 >= px2) && !(prevY1 >= prevY2)) {
                            int col;
                            if (it.flags & 8) {
                                col = it.color;
                            } else {
                                col = 0;
                            }
                            canvas = drawTarget;
                            if (col != curColor) {
                                curColor = col;
                                GFxDrawingContext_SetFill(canvas, col);
                            }
                            GFxDrawingContext_MoveTo(canvas, prevX1, prevY1);
                            GFxDrawingContext_LineTo(canvas, px2, prevY1);
                            GFxDrawingContext_LineTo(canvas, px2, prevY2);
                            GFxDrawingContext_LineTo(canvas, prevX1, prevY2);
                            GFxDrawingContext_LineTo(canvas, prevX1, prevY1);
                            sub_140e06d70(canvas);
                        } else {
                            canvas = drawTarget;
                        }
                    } else {
                        canvas = drawTarget;
                    }
                } else {
                    canvas = drawTarget;
                }

                prevX1 = boxX1;
                prevX2 = boxX2;
                prevY1 = boxY1;
                prevY2 = boxY2;

                if (gi2.p88)
                    GRefCountNTSImpl_Release(gi2.p88);
                if (gi2.p80)
                    sub_140d4fb80(gi2.p80);
                startPos = it.startPos;
            }
            arr = (Struct_140e763a0_arr*)lc.arr;
            lineIdx = lc.idx;
            if ((uint64_t)lineIdx < arr->unk08) {
                ++lineIdx;
                lc.idx = lineIdx;
            }
        }

        if (!(boxX1 >= boxX2) && !(boxY1 >= boxY2)) {
            float rY1 = rect[1];
            float rX1 = rect[0];
            float rX2 = rect[2];
            float rY2 = rect[3];
            if (boxY2 >= rY1 && rY2 >= boxY1 && rX2 >= boxX1 && boxX2 >= rX1) {
                if (!(boxX1 > rX1))
                    boxX1 = rX1;
                if (boxX2 > rX2)
                    boxX2 = rX2;
                if (!(boxY1 > rY1))
                    boxY1 = rY1;
                if (boxY2 > rY2)
                    boxY2 = rY2;
                if (!(boxX1 >= boxX2) && !(boxY1 >= boxY2)) {
                    int col;
                    if (it.flags & 8) {
                        col = it.color;
                    } else {
                        col = 0;
                    }
                    if (col != curColor) {
                        curColor = col;
                        GFxDrawingContext_SetFill(canvas, col);
                    }
                    GFxDrawingContext_MoveTo(canvas, boxX1, boxY1);
                    GFxDrawingContext_LineTo(canvas, boxX2, boxY1);
                    GFxDrawingContext_LineTo(canvas, boxX2, boxY2);
                    GFxDrawingContext_LineTo(canvas, boxX1, boxY2);
                    GFxDrawingContext_LineTo(canvas, boxX1, boxY1);
                    sub_140e06d70(canvas);
                }
            }
        }

        curIdx = it.idx;
        remLen = it.len;
        container = (Struct_140e32e40*)lineContainer;
        if (curIdx < ((Struct_140e763a0_p0*)it.p0)->unk08 && remLen != 0) {
            Scaleform_Render_Text_HighlighterRangeIterator_InitCurDesc((__int64)&it);
            goto LABEL_2;
        }
    }
}
