// Scaleform__Render__Text__Paragraph__FormatRunIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__Paragraph__FormatRunIterator.h
#include "types/Scaleform__Render__Text__Paragraph__FormatRunIterator.h"
#include "types/IntervalRangeArray.h"
#include <stdint.h>
struct IntervalRangeArray;
namespace {
// Struct_140e3b030_ranges: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b030_ranges {
    unsigned long long entries;           // 00  src: GUESS (low)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b030_ranges) == 0x10, "Struct_140e3b030_ranges layout");
}
namespace {
// Struct_140e3b030_cursor: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b030_cursor {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long buffer;           // 20  src: GUESS (low)
    Struct_140e3b030_ranges* ranges;     // 28  src: GUESS (low)
    unsigned long long index;           // 30  src: GUESS (low)
    unsigned long long textBuffer;           // 38  src: GUESS (low)
    unsigned long long textPosition;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b030_cursor) == 0x48, "Struct_140e3b030_cursor layout");
}
extern "C" unsigned long long* GRangeDataArray_GetIteratorByNearestIndex(IntervalRangeArray* c, void* out, void* key);  // 140e40730

// sub_140e3b030  name: Scaleform::Render::Text::Paragraph::FormatRunIterator::FormatRunIterator  // src: FO4_PDB (??0FormatRunIterator@Paragraph@Text@Render@Scaleform@@QEAA@AEBV?$RangeDataArray@V?$Ptr@VTextFormat@Text@Render@Scaleform@@@Scaleform@@V?$ArrayLH@V?$RangeData@V?$Ptr@VTextFormat@Text@Render@Scaleform@@@Scaleform@@@Scaleform@@$01UArrayDefaultPolicy@2@@2@@4@AEBVTextBuffer@1234@_K@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 2.4 above the next one)
// sub_140e3b030: initialize range cursor via sub_140e40730 and clamp against key a4
uint64_t* Scaleform__Render__Text__Paragraph__FormatRunIterator::FormatRunIterator(IntervalRangeArray* buffer /* src: GUESS (medium) */, uint64_t extra /* src: GUESS (low) */, int64_t key /* src: GUESS (medium) */) {
    SKD_FN(140e3b030);
    Struct_140e3b030_cursor* cursor /* src: GUESS (medium) */ = (Struct_140e3b030_cursor*)this;
    cursor->unk00 = 0;
    cursor->unk08 = 0;
    cursor->unk10 = 0;
    cursor->unk18 = 0;
    cursor->buffer = (uint64_t)buffer;
    GRangeDataArray_GetIteratorByNearestIndex(buffer, &cursor->ranges, (void*)key);  // BSTArrayBase::GetClampedIterator (known name)
    cursor->textBuffer = extra;
    cursor->textPosition = 0;
    int64_t idx = cursor->index;  // src: GUESS (medium)
    if (idx >= 0) {
        Struct_140e3b030_ranges* ranges = cursor->ranges;  // src: GUESS (medium)
        if ((uint64_t)idx < ranges->count) {
            uint64_t* entries = (uint64_t*)ranges->entries;  // src: GUESS (medium)
            int64_t start = entries[idx * 3];  // src: GUESS (medium)
            if (key >= start) {
                int64_t len = entries[idx * 3 + 1];  // src: GUESS (medium)
                if (key <= start - 1 + len) {
                    cursor->textPosition = start;
                } else if (key > start) {
                    cursor->textPosition = start;
                    uint64_t* curEntries = *(uint64_t**)cursor->ranges;  // src: GUESS (medium)
                    cursor->textPosition = start + (int64_t)curEntries[cursor->index * 3 + 1];
                    int64_t curIdx = cursor->index;  // src: GUESS (medium)
                    if (curIdx < (int64_t)(cursor->ranges)->count)  // src: GUESS (confidence: low) (read off the code: member Struct_140e3b030_ranges)
                        cursor->index = curIdx + 1;
                }
            }
        }
    }
    return (uint64_t*)cursor;  // src: GUESS (low)
}
