// GFxTextEditorKit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextEditorKit.h
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140e4b740.h"
#include "types/Struct_140d8f7e0.h"
#include <stdint.h>
#include "types/ScaleformTextEditState.h"
#include "skd_ints.h"
#include "types/Struct_140e52cb0.h"
#include <math.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
struct GFxTextDocView;
struct ScaleformTextEditState;
namespace {
// Struct_140e50d20_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e50d20_r {
    unsigned char _pad_0[0x4];
    float top;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e50d20_r) == 0x8, "Struct_140e50d20_r layout");
}
namespace {
// Struct_140e50d20_r2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e50d20_r2 {
    unsigned char _pad_0[0xC];
    float bottom;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e50d20_r2) == 0x10, "Struct_140e50d20_r2 layout");
}
extern "C" unsigned int GFxTextDocView_GetBottomVScroll(GFxTextDocView* self);  // 140e4c7b0
extern "C" long long GFxTextDocView_GetCursorPosInLine(void* self, unsigned int index, float a3);  // 140e4cec0
extern "C" unsigned int GFxTextDocView_GetLinesCount(GFxTextDocView* self);  // 140e4da50
extern "C" long long GFxTextDocView_GetViewRect(void* self);  // 140e4df10
extern "C" char GFxTextEditorKit_SetCursorPos(ScaleformTextEditState* self, unsigned long long cursor, bool notify);  // 140e536d0
// 140e536d0
namespace {
__forceinline bool bit_u8(unsigned char v, int n) {
    return ((v >> n) & 1) != 0;
}
}
namespace {
// Struct_140e51dd0_lineBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e51dd0_lineBuffer {
    unsigned char _pad_0[0x48];
    unsigned char lines[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e51dd0_lineBuffer) == 0x50, "Struct_140e51dd0_lineBuffer layout");
}
namespace {
// Struct_140e51dd0_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e51dd0_found {
    unsigned char _pad_0[0x4];
    unsigned short lengthAndAdvance;  // 04  src: GUESS (low)
    unsigned char _pad_6[0x1];
    unsigned char flags;  // 07  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e51dd0_found) == 0x8, "Struct_140e51dd0_found layout");
}
extern "C" long long GFxTextDocView_GetLineIndexOfChar(void* p, unsigned long long);  // 140e4d6a0
extern "C" void* sub_140e33220(void* a1, unsigned int a2);
extern "C" long long* GFxTextLineBuffer_Line_Begin(void* src, void* dst);  // 140e087c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* s);  // 140e33f40
extern "C" bool GHighlighterPosIterator_IsFinished(void* a);  // 140e77690
extern "C" char* GHighlighterPosIterator_add(void*, void*);  // 140e76010
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* p);  // 140d4fb80
namespace {
struct GlyphIter {
    char* cur;                          // +0x00
    char* end;                          // +0x08
    char pad10[8];                      // +0x10
    char runs[0x68];                    // +0x18
    void* obj80;                        // +0x80
    void* obj88;                        // +0x88
    unsigned pad90;                     // +0x90
    unsigned pending;                   // +0x94
    char pad98[8];                      // +0x98
};
static_assert(sizeof(GlyphIter) == 0xa0, "GlyphIter size");

__forceinline void advance(GlyphIter& it, char* glyph /* src: GUESS (medium) */, unsigned pending /* src: GUESS (medium) */) {
    glyph += 8;
    it.cur = glyph;
    if ((*(unsigned short*)(glyph + 4) & 0xf000) != 0 && pending != 0) {
        if (!GHighlighterPosIterator_IsFinished(it.runs)) {
            GHighlighterPosIterator_add(it.runs, (void*)it.pending);
            it.pending = 0;
        }
    }
    // AdvanceRecord
    GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
}
}
struct GFxStyledText;
namespace {
// Struct_140e52cb0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e52cb0_arr {
    unsigned char _pad_0[0x8];
    int size;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e52cb0_arr) == 0xC, "Struct_140e52cb0_arr layout");
}
namespace {
// Struct_140e52cb0_doc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e52cb0_doc {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e52cb0_doc) == 0x18, "Struct_140e52cb0_doc layout");
}
namespace {
// Struct_140e52cb0_para: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e52cb0_para {
    unsigned long long text;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x30];
    unsigned long long basePos;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e52cb0_para) == 0x40, "Struct_140e52cb0_para layout");
}
extern "C" unsigned long long GTimer_GetTicks(void);  // 140df0f70
extern "C" unsigned long long GetWideStringLength_40870(const void* self);  // 140e40870
extern "C" void* GFxStyledText_GetParagraphByIndex(GFxStyledText* self, void* out, unsigned long long key, void* outOff);  // 140e41280
extern "C" long long GFxTextDocView_GetCursorPosAtPoint(void* self, float f1, float f2);  // 140e4cd90
extern "C" char* GFxTextDocView_SetSelection(void* self, unsigned long long a2, unsigned long long a3);  // 140e4fe30
extern "C" int sub_140e51b90(unsigned short c);
extern "C" int IsUnicodeWordChar(unsigned short c);  // 140e51be0
extern "C" uint16_t DAT_141a24260[];
extern "C" uint16_t DAT_141a25360[];
namespace {

struct LineIter {
    long long arr;
    long long idx;
};

// Table lookup for "break" class characters (two-level page table).
__forceinline int check_table_break(uint16_t c /* src: GUESS (high) */) {
    uint64_t hi = c >> 8;
    uint32_t v = Table_IsUnicodeWordChar[hi];
    if (v != 0) {
        if (v != 1) {
            uint32_t m = Table_IsUnicodeWordChar[v + ((c >> 4) & 0xF)];
            return (m >> (c & 0xF)) & 1;
        }
        return 1;
    }
    return 0;
}

// Table lookup for "word" class characters (two-level page table).
__forceinline int check_table_word(uint16_t c /* src: GUESS (high) */) {
    uint64_t hi = c >> 8;
    uint32_t v = Table_GFxTextEditorKit_IsWordCharacter[hi];
    if (v != 0) {
        if (v != 1) {
            uint32_t m = Table_GFxTextEditorKit_IsWordCharacter[v + ((c >> 4) & 0xF)];
            return (m >> (c & 0xF)) & 1;
        }
        return 1;
    }
    return 0;
}

}
extern "C" double crt_floor(double);  // 1415a9a6e

// sub_140e50d20  name: GFxTextEditorKit::Advance  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.758, 8 matched callees agree; declared void GFxTextEditorKit::Advance(double))
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140e50d20: updates timer/blink flags at +0x58/+0x60/+0x88 and scrolls selection when cursor at +0x70 leaves bounds
void GFxTextEditorKit::Advance(double now /* src: GUESS (high) */) {
    SKD_FN(140e50d20);
    Struct_140d8f7e0* self = (Struct_140d8f7e0*)this;
    unsigned char f0 = self->editorFlags;
    double dt = now - self->unk60;
    self->unk60 = now;
    if (((~f0) & 1) != 0) {
        double acc = dt + self->cursorBlinkElapsed;
        if (acc > 0.5) {
            unsigned short w = *(unsigned short*)&self->editorFlags;
            if (!bit_u8(w, 4)) {
                unsigned char b = w;
                unsigned short cleared = w & 0xFFF7;
                w |= 8;
                if (bit_u8(b, 3)) {
                    w = cleared;
                }
            }
            self->cursorBlinkElapsed = 0.0;
            *(unsigned short*)&self->editorFlags = w & 0xFFEF;
        } else {
            self->cursorBlinkElapsed = acc;
        }
    }

    if (bit_u8(self->editorFlags, 5)) {
        Struct_140e50d20_r* r = (Struct_140e50d20_r*)GFxTextDocView_GetViewRect(self->docView);
        float pos = self->unk70;
        Struct_140e4b740* docView = (Struct_140e4b740*)self->docView;
        if (r->top >= pos) {
            unsigned int idx = docView->firstVisibleLine;
            if (idx != 0) {
                long long item = GFxTextDocView_GetCursorPosInLine(docView, idx - 1, pos);
                if (item != (long long)self->unk30) {
                    GFxTextEditorKit_SetCursorPos((ScaleformTextEditState*)self, item, bit_u8(self->editorFlags, 1));
                }
            }
        } else {
            Struct_140e50d20_r2* r2 = (Struct_140e50d20_r2*)GFxTextDocView_GetViewRect(docView);
            if (pos >= r2->bottom) {
                unsigned int next = GFxTextDocView_GetBottomVScroll((GFxTextDocView*)self->docView) + 1;
                unsigned int count = GFxTextDocView_GetLinesCount((GFxTextDocView*)self->docView);
                if (next < count) {
                    long long item = GFxTextDocView_GetCursorPosInLine(self->docView, next, self->unk70);
                    if (item != (long long)self->unk30) {
                        GFxTextEditorKit_SetCursorPos((ScaleformTextEditState*)self, item, bit_u8(self->editorFlags, 1));
                    }
                }
            }
        }
    }
}

// sub_140e51dd0  name: GFxTextEditorKit::GFxLineBuffer_FindGlyphAtTextPos  // src: GUESS (confidence: low) (called by sub_140e536d0: finds the line for a text position (sub_140e4d6a0 / sub_140e33220), then walks its glyph iterator (sub_140e087c0 / sub_140e33f40) until the accumulated glyph lengths pass the position; returns the glyph entry and its text position)
// Line entry: dword[0] bit 31 selects the 24-bit text position form of dword[2] (0xffffff = none).
// Glyph entry (8 bytes): u16 at +4 with the character count in bits 12..15, flag bit 0 of byte +7.
// Iterator (0xa0 bytes): +0 cur, +8 end, +0x18 format run state, +0x80 / +0x88 owned objects, +0x94 pending count.
// Leading glyphs with a zero count and no flag are skipped first. Writes the found glyph's text position to *outPos.
void* GFxTextEditorKit::GFxLineBuffer_FindGlyphAtTextPos(unsigned long long textPos /* src: GUESS (medium) */, u64* outPos /* src: GUESS (medium) */) {
    SKD_FN(140e51dd0);
    ScaleformTextEditState* self = (ScaleformTextEditState*)this;
    // FindEntryIndex
    unsigned lineIdx = GFxTextDocView_GetLineIndexOfChar(self->lineBuffer, textPos);  // src: GUESS (medium)
    if (lineIdx == 0xFFFFFFFFu)
        return nullptr;
    int* line = (int*)sub_140e33220(((Struct_140e51dd0_lineBuffer*)self->lineBuffer)->lines, lineIdx);  // src: GUESS (medium)
    if (!line)
        return nullptr;

    unsigned pos = line[2];  // src: GUESS (medium)
    if ((unsigned)line[0] >> 31) {
        pos &= 0xffffff;
        if (pos == 0xffffff)
            pos = 0xFFFFFFFFu;
    }
    u64 rel = textPos - pos;  // src: GUESS (medium)

    GlyphIter it;  // src: GUESS (medium)
    GFxTextLineBuffer_Line_Begin(line, &it);
    Struct_140e51dd0_found* found = nullptr;  // src: GUESS (medium)

    Struct_140e51dd0_found* g;  // src: GUESS (medium)
    char* end;  // src: GUESS (medium)
    for (;;) {
        g = (Struct_140e51dd0_found*)it.cur;
        end = it.end;
        if (!g || (char*)g >= end)
            break;
        unsigned short w = g->lengthAndAdvance;  // src: GUESS (medium)
        if (w >= 0x1000)
            break;
        if (g->flags & 1)
            break;
        unsigned pending = it.pending;  // src: GUESS (medium)
        if (pending == 0) {
            pending = (unsigned)w >> 12;
            it.pending = pending;
        }
        advance(it, (char*)g, pending);
    }

    unsigned len = 0;  // src: GUESS (medium)
    unsigned total = 0;  // src: GUESS (medium)
    for (;;) {
        pos += len;
        if (!g || (char*)g >= end)
            break;
        len = (unsigned)g->lengthAndAdvance >> 12;
        found = g;
        unsigned pending = it.pending;  // src: GUESS (medium)
        total += len;
        if (pending == 0)
            pending = len;
        it.pending = pending;
        advance(it, (char*)g, pending);
        if ((unsigned long long)total > rel)
            break;
        end = it.end;
        g = (Struct_140e51dd0_found*)it.cur;
    }

    if (outPos)
        *outPos = pos;
    if (it.obj88)
        GRefCountNTSImpl_Release(it.obj88);
    if (it.obj80)
        GFxFontHandle_Release(it.obj80);
    return found;
}

// sub_140e52cb0  name: GFxTextEditorKit::OnMouseDown  // src: GUESS (confidence: medium) (double/triple-click selection, text editor)
// sub_140e52cb0: GFxTextEditorKit mouse down / double- and triple-click selection handler
void GFxTextEditorKit::OnMouseDown(float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, char buttons /* src: GUESS (medium) */) {
    SKD_FN(140e52cb0);
    if ((buttons & 1) == 0)
        return;

    float* rect = (float*)GFxTextDocView_GetViewRect((void*)((Struct_140e52cb0*)this)->docView);  // src: GUESS (medium) (origin of text rect)
    float fx = floor(x - rect[0]);  // src: GUESS (medium) (x relative to text origin)
    float fy = floor(y - rect[1]);  // src: GUESS (medium) (y relative to text origin)
    unsigned long long tick = GTimer_GetTicks();  // src: GUESS (medium) (timer value, converted to ms below)

    bool dblClick = false;  // src: GUESS (medium) (double-click detected)
    bool tplClick = false;  // src: GUESS (medium) (triple-click detected)
    unsigned int ms = tick / 1000ULL;  // src: GUESS (medium) (milliseconds)

    // Same spot within 300 ms of the previous click counts as a repeat click.
    if (((Struct_140e52cb0*)this)->mouseX == fx && ((Struct_140e52cb0*)this)->mouseY == fy &&
        ms <= ((Struct_140e52cb0*)this)->unk74 + 300U) {
        uint16_t flags = ((Struct_140e52cb0*)this)->editorFlags;
        tplClick = ((flags >> 9) & 1) != 0;
        ((Struct_140e52cb0*)this)->editorFlags = flags | 0x200;
        dblClick = !tplClick;
    } else {
        ((Struct_140e52cb0*)this)->editorFlags &= (uint16_t)~0x200;
    }

    ((Struct_140e52cb0*)this)->unk74 = ms;
    Struct_140e52cb0_doc* doc = (Struct_140e52cb0_doc*)*(long long*)&((Struct_140e52cb0*)this)->docView;  // src: GUESS (medium) (text document)
    ((Struct_140e52cb0*)this)->mouseX = fx;
    ((Struct_140e52cb0*)this)->mouseY = fy;

    unsigned long long pos = GFxTextDocView_GetCursorPosAtPoint(doc, fx, fy);  // src: GUESS (medium) (character position under cursor)
    if (pos == ~0ULL)
        return;

    GFxTextEditorKit_SetCursorPos((ScaleformTextEditState*)((Struct_140e52cb0*)this), pos, ((*(uint8_t*)&((Struct_140e52cb0*)this)->editorFlags >> 1) & 1) != 0);

    uint16_t flags = ((Struct_140e52cb0*)this)->editorFlags;
    if (((uint8_t)(flags >> 1) & 1) == 0 || ((uint8_t)(flags >> 5) & 1) != 0)
        return;

    flags |= 0x20;
    ((Struct_140e52cb0*)this)->editorFlags = flags;

    if (!dblClick && !tplClick) {
        if (((uint8_t)(flags >> 6) & 1) == 0) {
            GFxTextDocView_SetSelection((char*)((Struct_140e52cb0*)this)->docView, pos, pos);
        }
        return;
    }

    unsigned long long offInPara;  // src: GUESS (medium) (offset of pos within its paragraph)
    LineIter iter;  // src: GUESS (low) (paragraph array + index)
    Struct_140e52cb0_doc* docPtr = (Struct_140e52cb0_doc*)*(char**)&((Struct_140e52cb0*)this)->docView;  // src: GUESS (medium) (text document)
    GFxStyledText_GetParagraphByIndex((GFxStyledText*)docPtr->styledText, &iter.arr, pos, &offInPara);

    if (!iter.arr || iter.idx < 0 || iter.idx >= ((Struct_140e52cb0_arr*)iter.arr)->size)
        return;

    Struct_140e52cb0_para* para = (Struct_140e52cb0_para*)(*(uint64_t***)iter.arr)[iter.idx];  // src: GUESS (medium) (paragraph object)
    unsigned long long len = GetWideStringLength_40870(para);  // src: GUESS (medium) (paragraph text length)
    unsigned long long endOff = offInPara;  // src: GUESS (medium) (selection end offset)
    unsigned long long startOff = offInPara;  // src: GUESS (medium) (selection start offset)

    if (dblClick) {
        uint16_t* text = (uint16_t*)para->text;  // src: GUESS (medium) (paragraph characters)
        if (offInPara != 0) {
            uint16_t* p = text + (offInPara - 1);  // src: GUESS (medium) (scan cursor, moves backward)
            do {
                uint16_t ch = *p;  // src: GUESS (medium) (character under scan cursor)
                if (IsUnicodeWordChar(ch))
                    break;
                if (!sub_140e51b90(ch))
                    break;
                --p;
                --startOff;
            } while (startOff != 0);
        }
        for (; endOff < len; ++endOff) {
            uint16_t ch = text[endOff];  // src: GUESS (medium) (character at end offset)
            if (check_table_break(ch))
                break;
            if (!check_table_word(ch))
                break;
        }
    } else {
        startOff = 0;
        endOff = len;
    }

    unsigned long long basePos = para->basePos;  // src: GUESS (medium) (paragraph base position)
    unsigned long long finalEnd = basePos + endOff;  // src: GUESS (medium) (absolute selection end)
    GFxTextEditorKit_SetCursorPos((ScaleformTextEditState*)((Struct_140e52cb0*)this), finalEnd, ((*(uint8_t*)&((Struct_140e52cb0*)this)->editorFlags >> 1) & 1) != 0);
    GFxTextDocView_SetSelection((char*)((Struct_140e52cb0*)this)->docView, basePos + startOff, finalEnd);
}

// sub_140e53010  name: GFxTextEditorKit::UpdateGridCellFromPosition  // src: GUESS (confidence: low) (gated by flag bit 5, stores offsets at +0x6C/+0x70, looks up a grid cell index, then calls follow-up)
// sub_140e53010: gated coordinate floor/store, then cell lookup and optional follow-up call.
char GFxTextEditorKit::UpdateGridCellFromPosition(float cursorX /* src: GUESS (medium) */, float cursorY /* src: GUESS (medium) */) {
    SKD_FN(140e53010);
    Struct_140e52cb0* self /* src: GUESS (medium) */ = (Struct_140e52cb0*)this;
    unsigned char flags = *(unsigned char*)&self->editorFlags;  // src: GUESS (medium)
    char result = flags >> 5;  // src: GUESS (medium)
    // bit 5 gates the whole update
    if ((flags >> 5) & 1) {
        float* origin = (float*)GFxTextDocView_GetViewRect((void*)self->docView);  // src: GUESS (medium)
        float localX = crt_floor(cursorX - origin[0]);  // src: GUESS (medium)
        float localY = crt_floor(cursorY - origin[1]);  // src: GUESS (medium)
        self->mouseX = localX;
        self->mouseY = localY;
        s64 cellIndex = GFxTextDocView_GetCursorPosAtPoint((void*)self->docView, localX, localY);  // src: GUESS (medium) [retyped cellIndex -> s64: GUESS (confidence: low), read off the code]
        if (cellIndex != -1) {
            result = ((char (*)(ScaleformTextEditState*, unsigned long long, bool))GFxTextEditorKit_SetCursorPos)((ScaleformTextEditState*)self, cellIndex, ((*(unsigned char*)&self->editorFlags) >> 1) & 1);
            // bit 1 selects the optional follow-up call
            if ((*(unsigned char*)&self->editorFlags >> 1) & 1) {
                result = ((char (*)(void*, long long, long long))GFxTextDocView_SetSelection)((void*)self->docView, *(long long*)((char*)self->docView + 0x38), cellIndex);
            }
        }
    }
    return result;
}
