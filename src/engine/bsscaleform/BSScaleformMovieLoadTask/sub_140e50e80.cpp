// name: GFxTextField_GetCharacterBounds  // src: GUESS (confidence: low) (finds line for target char position, walks glyphs, outputs rect and line/glyph indices)
// Reconstruct sub_140e50e80: Scaleform text line glyph iterator and character rect query.
#include "types/BSTask.h"
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e50e80_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e50e80_p {
    unsigned char _pad_0[0x6];
    unsigned char flags;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e50e80_p) == 0x7, "Struct_140e50e80_p layout");
}

namespace {
// Struct_140e50e80_line: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e50e80_line {
    unsigned int flags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned int startPos;                 // 08  src: GUESS (low)
    int lineLeft;                          // 0C  src: GUESS (medium)
    int lineTop;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x2];
    unsigned short shortHeight;               // 16  src: GUESS (medium)
    int height;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140e50e80_line) == 0x20, "Struct_140e50e80_line layout");
}

namespace {
// Struct_140e50e80_lineBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e50e80_lineBuf {
    unsigned char _pad_0[0x48];
    unsigned long long lines;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e50e80_lineBuf) == 0x50, "Struct_140e50e80_lineBuf layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" long long* GFxTextLineBuffer_Line_Begin(void* src, void* dst);  // 140e087c0
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* s);  // 140e33f40
extern "C" char GFxTextDocView_ForceReformat(void* self);  // 140e4a390
extern "C" long long GFxTextDocView_GetLineIndexOfChar(void* self, unsigned long long key);  // 140e4d6a0
extern "C" char* GHighlighterPosIterator_add(void* a, void* b);  // 140e76010
extern "C" bool GHighlighterPosIterator_IsFinished(void* a);  // 140e77690

namespace {
struct IterState {
    uint16_t* cur;                      // +0x00 [rsp+0x20]
    uintptr_t end;                      // +0x08 [rsp+0x28]
    uint64_t pad10;                     // +0x10 [rsp+0x30]
    char sub[0x68];                     // +0x18 [rsp+0x38]
    int* ref80;                         // +0x80 [rsp+0xA0]
    void* ref88;                        // +0x88 [rsp+0xA8]
    uint32_t pad90;                     // +0x90 [rsp+0xB0]
    uint32_t pending;                   // +0x94 [rsp+0xB4]
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e50e80(BSTask* textCtx /* src: GUESS (medium) */, uint64_t targetPos /* src: GUESS (medium) */, float* outRect /* src: GUESS (high) */, uint32_t* outLineIdx /* src: GUESS (high) */, uint32_t* outGlyphIdx /* src: GUESS (high) */, bool countVisibleOnly /* src: GUESS (low) */, uint32_t* outFlags /* src: GUESS (high) */) {
    GFxTextDocView_ForceReformat((void*)*(long long*)&textCtx->priority);
    uint32_t lineIdx = GFxTextDocView_GetLineIndexOfChar((void*)*(long long*)&textCtx->priority, targetPos);  // src: GUESS (high)
    if (lineIdx == 0xFFFFFFFFu)
        return false;

    Struct_140e50e80_lineBuf* lineBuf = (Struct_140e50e80_lineBuf*)*(uintptr_t*)&textCtx->priority;  // src: GUESS (medium)
    Struct_140e50e80_line* line = (Struct_140e50e80_line*)((uintptr_t*)lineBuf->lines)[lineIdx];  // src: GUESS (medium)

    if (outFlags)
        *outFlags = (line->flags >> 28) & 3u;

    uint32_t startPos = line->startPos;  // src: GUESS (medium)
    if ((line->flags >> 31) != 0) {
        startPos &= 0xFFFFFFu;
        if (startPos == 0xFFFFFFu)
            startPos = 0xFFFFFFFFu;
    }

    u64 rem = targetPos - startPos;  // src: GUESS (medium)
    int32_t accumAdv = 0;  // src: GUESS (medium)

    IterState it;
    GFxTextLineBuffer_Line_Begin(line, &it);

    uint32_t glyphIdx = 0;  // src: GUESS (high)
    while (true) {
        uint16_t* p = it.cur;  // src: GUESS (medium)
        uintptr_t end = it.end;  // src: GUESS (medium)
        if (!p || (uintptr_t)p >= end)
            break;
        uint16_t glyphInfo = p[2];  // src: GUESS (low)
        if (glyphInfo >= 0x1000u)
            break;
        uint16_t glyphFlags = p[3];  // src: GUESS (low)
        if (((glyphFlags >> 8) & 1u) != 0)
            break;

        int32_t adv = p[1];  // src: GUESS (low)
        if (((uint8_t)glyphFlags >> 6) & 1u)
            adv = -adv;

        uint32_t pend = it.pending;  // src: GUESS (low)
        accumAdv += adv;
        ++glyphIdx;
        if (!pend) {
            pend = glyphInfo >> 12;
            it.pending = pend;
        }
        p += 4;
        it.cur = p;
        if ((p[2] & 0xF000u) != 0 && pend && !GHighlighterPosIterator_IsFinished(it.sub)) {
            GHighlighterPosIterator_add(it.sub, (char*)(uintptr_t)it.pending);
            it.pending = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
    }

    uint32_t charCount = 0;  // src: GUESS (medium)
    uint16_t* p = it.cur;  // src: GUESS (medium)
    uintptr_t end = it.end;  // src: GUESS (medium)
    if (rem != 0) {
        do {
            if (!p || (uintptr_t)p >= end)
                break;
            int32_t adv = p[1];  // src: GUESS (low)
            uint16_t glyphFlags = p[3];  // src: GUESS (low)
            if (((uint8_t)glyphFlags >> 6) & 1u)
                adv = -adv;
            accumAdv += adv;
            if (!countVisibleOnly || (((uint8_t)glyphFlags >> 2) & 1u) == 0)
                charCount += p[2] >> 12;

            uint32_t pend = it.pending;  // src: GUESS (low)
            ++glyphIdx;
            if (!pend) {
                pend = p[2] >> 12;
                it.pending = pend;
            }
            p += 4;
            it.cur = p;
            if ((p[2] & 0xF000u) != 0 && pend && !GHighlighterPosIterator_IsFinished(it.sub)) {
                GHighlighterPosIterator_add(it.sub, (char*)(uintptr_t)it.pending);
                it.pending = 0;
            }
            GFxTextLineBuffer_GlyphIterator_UpdateDesc(&it);
            end = it.end;
            p = it.cur;
        } while ((uint64_t)charCount < rem);
    }

    float curAdv = 0.0f;  // src: GUESS (medium)
    if (p && (uintptr_t)p < end) {
        int32_t adv = p[1];  // src: GUESS (low)
        if ((((Struct_140e50e80_p*)p)->flags >> 6) & 1u)
            adv = -adv;
        curAdv = adv;
    }

    float glyphLeft = (float)line->lineLeft + (float)accumAdv;  // src: GUESS (medium)
    outRect[0] = glyphLeft;
    float lineTop = line->lineTop;  // src: GUESS (medium)
    outRect[2] = glyphLeft + curAdv;
    outRect[1] = lineTop;

    int32_t h;  // src: GUESS (medium)
    if ((line->flags >> 31) != 0)
        h = line->shortHeight;
    else
        h = line->height;
    outRect[3] = (float)h + lineTop;

    if (outLineIdx)
        *outLineIdx = lineIdx;
    if (outGlyphIdx)
        *outGlyphIdx = glyphIdx;

    if (it.ref88)
        GRefCountNTSImpl_Release(it.ref88);
    if (it.ref80)
        GFxFontHandle_Release(it.ref80);

    return true;
}
