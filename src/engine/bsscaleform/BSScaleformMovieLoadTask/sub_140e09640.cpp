// name: TextLayout_GetCharIndexAtPoint  // src: GUESS (confidence: medium) (hit-tests a 2D point against layout blocks, then walks glyph clusters to return a character index)
// sub_140e09640: hit-tests a 2D point against text layout blocks and returns the character index
#include <stdint.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e09640_line: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e09640_line {
    unsigned char _pad_0[0x14];
    unsigned short width;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e09640_line) == 0x16, "Struct_140e09640_line layout");
}

namespace {
// Struct_140e09640_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e09640_cur {
    unsigned char _pad_0[0x2];
    unsigned short advance;               // 02  src: GUESS (medium)
    unsigned short lengthAndFlags;               // 04  src: GUESS (medium)
    unsigned char flags;                // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_140e09640_cur) == 0x8, "Struct_140e09640_cur layout");
}

namespace {
// Struct_140e09640_blocks: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e09640_blocks {
    unsigned long long basePtr;           // 00  src: GUESS (low)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e09640_blocks) == 0x10, "Struct_140e09640_blocks layout");
}

extern "C" float DAT_1417ed6a8;

extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" void GMatrix2D_TransformByInverse(void* self, void* result, const void* point);  // 140d03ee0
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" long long* GFxTextLineBuffer_Line_Begin(void* src, void* dst);  // 140e087c0
extern "C" float* ClosestPointOnRectangle(void* out, void* box, void* point);  // 140e08970
extern "C" void* sub_140e32b10(void* self, void* outRecord, void* query);
extern "C" void GFxTextLineBuffer_GlyphIterator_UpdateDesc(void* s);  // 140e33f40
extern "C" char* GHighlighterPosIterator_add(void* a, void* b);  // 140e76010
extern "C" bool GHighlighterPosIterator_IsFinished(void* a);  // 140e77690

namespace {

struct Point2f {
    float x;
    float y;
};

struct LineHitResult {
    uint64_t* array;
    uint64_t pad08;
    int32_t index;
    int32_t pad14;
    uint8_t found;  // +0x18: sub_140e32b10 writes a byte here
};

struct ClusterIter {
    uintptr_t cur;
    uintptr_t end;
    uint64_t field_10;
    char sub_18[0x68];
    int* ptr_80;
    void* ptr_88;
    uint64_t pad_90;
    uint32_t pending;
    uint32_t pad_98;
};

}  // namespace

extern "C" unsigned int sub_140e09640(Struct_140e09640_blocks* blocks /* src: GUESS (medium) */, float queryX /* src: GUESS (high) */, float queryY /* src: GUESS (high) */, float maxDist /* src: GUESS (high) */) {
    float* bestBlock = nullptr;
    u64 charOffset = 0;
    uint32_t bestOffset = 0;
    float bestDist = kFloat_Max;
    u64 idx = 0;

    Point2f queryPt;
    queryPt.x = queryX;
    float hitX = 0.0f;
    queryPt.y = queryY;
    float hitY = 0.0f;

    if (blocks->count <= 0)
        return 0xFFFFFFFFu;

    uint64_t byteOffset = 0;
    uint64_t basePtr = blocks->basePtr;

    Point2f localPt;
    Point2f clampedPt;

    // Pass 1: exact containment test; otherwise track the nearest block by distance.
    while (true) {
        float* block = *(float**)(byteOffset + basePtr);
        GMatrix2D_TransformByInverse(block + 0x16, &localPt.x, &queryPt.x);
        float lx = localPt.x;
        float* bounds = block + 0x33;
        float ly = localPt.y;

        if (bounds[2] >= lx && lx >= bounds[0] && bounds[3] >= ly && ly >= bounds[1]) {
            bestBlock = block;
            bestOffset = charOffset;
            hitX = lx;
            hitY = ly;
            break;
        }

        ClosestPointOnRectangle(&clampedPt.x, bounds, &localPt.x);
        float cx = clampedPt.x;
        float dx = cx - lx;
        float cy = clampedPt.y;
        float dy = cy - ly;
        float dist = sqrt(dy * dy + dx * dx);

        if (maxDist > dist && bestDist > dist) {
            bestBlock = block;
            bestDist = dist;
            bestOffset = charOffset;
            hitX = cx;
            hitY = cy;
        }

        basePtr = blocks->basePtr;
        ++idx;
        charOffset += *(uint64_t*)(byteOffset + basePtr + 8);
        byteOffset += 0x10;
        if (idx >= blocks->count)
            break;
    }

    if (!bestBlock)
        return 0xFFFFFFFFu;

    // Pass 2: resolve the hit to a line inside the chosen block.
    float relX = hitX - bestBlock[0x33];
    float relY = hitY - bestBlock[0x34];
    clampedPt.x = relX;
    clampedPt.y = relY;

    LineHitResult hitRes;
    sub_140e32b10(bestBlock + 0x28, &hitRes, &clampedPt.x);
    if (!hitRes.array)
        return 0xFFFFFFFFu;
    if ((uint64_t)(uint32_t)hitRes.index >= hitRes.array[1])
        return 0xFFFFFFFFu;
    if (hitRes.index < 0)
        return 0xFFFFFFFFu;

    int* line = *(int**)(hitRes.array[0] + 8ULL * (uint32_t)hitRes.index);
    float startX = line[3];
    if (relX < startX)
        return 0xFFFFFFFFu;

    int widthInt = (*line < 0) ? ((Struct_140e09640_line*)line)->width : line[5];
    if ((float)widthInt + startX < relX)
        return 0xFFFFFFFFu;

    // Pass 3: walk glyph clusters until the accumulated width passes the hit position.
    float targetX = relX - startX;
    int accumWidth = 0;

    ClusterIter iter;
    GFxTextLineBuffer_Line_Begin(line, &iter);
    int accumChars = 0;

    while (iter.cur && iter.cur < iter.end) {
        int step = ((Struct_140e09640_cur*)iter.cur)->advance;
        if ((((Struct_140e09640_cur*)iter.cur)->flags & 0x40) != 0)
            step = -step;
        accumWidth += step;
        if ((float)accumWidth > targetX)
            break;

        uint32_t count = ((Struct_140e09640_cur*)iter.cur)->lengthAndFlags >> 12;
        uint32_t pend = iter.pending;
        accumChars += count;
        if (!pend)
            pend = count;
        iter.pending = pend;
        iter.cur += 8;

        if ((((Struct_140e09640_cur*)iter.cur)->lengthAndFlags & 0xF000) != 0 && pend && !GHighlighterPosIterator_IsFinished(iter.sub_18)) {
            GHighlighterPosIterator_add(iter.sub_18, (char*)(uintptr_t)iter.pending);
            iter.pending = 0;
        }
        GFxTextLineBuffer_GlyphIterator_UpdateDesc(&iter);
    }

    uint32_t lineBase = line[2];
    if (*line < 0) {
        lineBase &= 0xFFFFFFu;
        if (lineBase == 0xFFFFFFu)
            lineBase = 0xFFFFFFFFu;
    }

    uint32_t result = bestOffset + lineBase + accumChars;
    if (iter.ptr_88)
        GRefCountNTSImpl_Release(iter.ptr_88);
    if (iter.ptr_80)
        GFxFontHandle_Release(iter.ptr_80);

    return result;
}
