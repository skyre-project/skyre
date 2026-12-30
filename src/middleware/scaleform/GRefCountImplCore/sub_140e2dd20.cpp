// name: GFxFontGlyphPacker::packGlyphRects  // src: GUESS (confidence: high) (adds glyph rectangles of an index range to the rect packer, packs, stores texture and position)
// sub_140e2dd20: bins 0x30-byte rectangle items into pages via sub_140e848d0 and updates item bounds.
#include "types/Struct_140e2ce70.h"
#include <math.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e2dd20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2dd20_a1 {
    unsigned char _pad_0[0x50];
    unsigned int maxWidth;                 // 50  src: GUESS (medium)
    unsigned int maxHeight;                 // 54  src: GUESS (medium)
    unsigned char _pad_58[0x10];
    unsigned long long count;           // 68  src: GUESS (low)
    unsigned long long rectPageCount;           // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    void* blocks;                        // 80  src: GUESS (low)
    unsigned long long unk88;           // 88
    unsigned char _pad_90[0x10];
    void* entryBlocks;                        // A0  src: GUESS (low)
    unsigned long long numPages;           // A8  src: GUESS (low)
    unsigned char _pad_B0[0x10];
    void* spanBlocks;                        // C0  src: GUESS (low)
    unsigned long long unkC8;           // C8
    unsigned char _pad_D0[0x18];
    unsigned long long failedRects;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2dd20_a1) == 0xF0, "Struct_140e2dd20_a1 layout");
}

extern "C" unsigned long long GArrayPagedBase_allocatePage_2ce70(Struct_140e2ce70* self, unsigned long long pageIndex);
extern "C" unsigned long long GArrayPagedBase_GRectPacker_RectType_allocatePage(unsigned long long* self, unsigned long long pageIndex);  // 140e2cf10
extern "C" void GRectPacker_Pack(void* self);  // 140e848d0

namespace {
struct Item30 {
    uint32_t f00;
    uint32_t f04;
    uint32_t f08;
    uint32_t state;
    uint32_t page;
    float minX;
    float minY;
    float maxX;
    float maxY;
    float offX;
    float offY;
    uint32_t f2C;
};

struct PackedEntry {
    uint32_t x;
    uint32_t y;
    uint32_t idx;
};

struct PageSpan {
    uint32_t start;
    uint32_t count;
};
}  // namespace

extern "C" unsigned int sub_140e2dd20(
    Struct_140e2dd20_a1* packerState /* src: GUESS (low) */,
    Item30** records /* src: GUESS (low) */,
    unsigned int startIndex /* src: GUESS (low) */,
    unsigned int end /* src: GUESS (low) */,
    unsigned int previousResult /* src: GUESS (low) */) {
    unsigned int i = startIndex;
    packerState->count = 0;
    packerState->unk88 = 0;
    packerState->numPages = 0;
    packerState->unkC8 = 0;
    packerState->failedRects = 0;

    if (startIndex < end) {
        do {
            Item30* base = *records;
            Item30* item = &base[i];
            if (item->state == 0xFFFFFFFFu) {
                float cx = ceilf(item->maxX);
                float fx = floorf(item->minX);
                unsigned int w = (unsigned int)(int)(cx - fx);
                float cy = ceilf(item->maxY);
                float fy = floorf(item->minY);
                unsigned int h = (unsigned int)(int)(cy - fy);

                if (w != 0 && h != 0 && w <= packerState->maxWidth && h <= packerState->maxHeight) {
                    uint64_t wh = ((uint64_t)h << 32) | (uint64_t)w;
                    uint64_t cnt = packerState->count;
                    uint64_t blk = cnt >> 8;
                    if (blk >= packerState->rectPageCount) {
                        GArrayPagedBase_GRectPacker_RectType_allocatePage(&packerState->count, blk);
                    }
                    uint64_t cur = packerState->count;
                    PackedEntry** blocks = (PackedEntry**)packerState->blocks;
                    PackedEntry* dst = &blocks[blk][(uint8_t)cur];
                    *(uint64_t*)&dst->x = wh;
                    dst->idx = i;
                    ++packerState->count;
                } else {
                    Struct_140e2ce70* arr = (Struct_140e2ce70*)&packerState->failedRects;
                    uint64_t cnt = arr->unk00;
                    uint64_t blk = cnt >> 6;
                    if (blk >= arr->unk08) {
                        GArrayPagedBase_allocatePage_2ce70(arr, blk);
                    }
                    uint64_t cur = arr->unk00;
                    uint32_t** blocks = (uint32_t**)arr->unk18;
                    blocks[blk][cur & 0x3F] = i;
                    ++arr->unk00;
                }
            }
            ++i;
        } while (i < end);
    }

    GRectPacker_Pack(&packerState->maxWidth);

    uint64_t numPages = packerState->numPages;
    unsigned int pageIdx = 0;
    if (numPages != 0) {
        uint64_t p = 0;
        do {
            PageSpan** spanBlocks = (PageSpan**)packerState->spanBlocks;
            PageSpan* span = &spanBlocks[p >> 4][p & 0xF];
            unsigned int j = 0;
            if (span->count != 0) {
                do {
                    unsigned int entryIdx = span->start + j;
                    PackedEntry** entryBlocks = (PackedEntry**)packerState->entryBlocks;
                    PackedEntry* e = &entryBlocks[entryIdx >> 8][(uint8_t)entryIdx];
                    Item30* item = &(*records)[e->idx];

                    float minX = item->minX;
                    float minY = item->minY;
                    item->offX = (float)e->x - minX;
                    float maxX = item->maxX;
                    item->offY = (float)e->y - minY;
                    item->minX = e->x;
                    item->minY = e->y;

                    float cx = ceilf(maxX);
                    float fx = floorf(minX);
                    float maxY = item->maxY;
                    item->maxX = (uint32_t)(int64_t)(cx - fx) + e->x;

                    float cy = ceilf(maxY);
                    float fy = floorf(minY);
                    ++j;
                    float newMaxY = (uint32_t)(int64_t)(cy - fy) + e->y;
                    item->page = pageIdx + previousResult;
                    item->maxY = newMaxY;
                } while (j < span->count);
            }
            numPages = packerState->numPages;
            ++pageIdx;
            p = pageIdx;
        } while (p < numPages);
    }

    return previousResult + (unsigned int)numPages;
}
