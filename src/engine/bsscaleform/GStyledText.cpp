// GStyledText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GStyledText.h
#include "types/GStyledText.h"
#include "types/Struct_140e2e6d0.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "skd_ints.h"
namespace {
// Struct_140e41530_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e41530_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char paragraphs[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e41530_self_2) == 0x20, "Struct_140e41530_self_2 layout");
}
namespace {
// Struct_140e41530_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e41530_self {
    unsigned char _pad_0[0x20];
    unsigned long long searchLength;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e41530_self) == 0x28, "Struct_140e41530_self layout");
}
namespace {
// Struct_140e41530_segList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e41530_segList {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41530_segList) == 0xC, "Struct_140e41530_segList layout");
}
namespace {
// Struct_140e41530_curSeg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e41530_curSeg {
    uint16_t* chars;                    // 00; src: GUESS (confidence: low) (read off the code: curSeg->unk00 -> uint16_t*); name src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e41530_curSeg) == 0x10, "Struct_140e41530_curSeg layout");
}
namespace {
// Struct_140e41530_firstSeg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e41530_firstSeg {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41530_firstSeg) == 0x40, "Struct_140e41530_firstSeg layout");
}
extern "C" long long StyledText_GetTextLength(void* self);
extern "C" char GFxWStringBuffer_Resize(void* strObj /* src: GUESS (low) */, unsigned long long reserveCount /* src: GUESS (low) */);

// sub_140e41530  name: GStyledText::GetText  // src: FO4_PDB (order: Scaleform::Render::Text::StyledText::GetText; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 423, here 394)
// Copies a [start,end) wide-char range out of a segment list into the out-string buffer, NUL-terminated.
__int64 GStyledText::GetText(Struct_140e2e6d0* outStr /* src: GUESS (low) */, u64 start /* src: GUESS (medium) */, s64 end /* src: GUESS (medium) */) {
    SKD_FN(140e41530);
    Struct_140e41530_self* self /* src: GUESS (medium) */ = (Struct_140e41530_self*)this;
    __int64 endIndex = end;  // src: GUESS (medium)
    if (end == -1)
        endIndex = StyledText_GetTextLength(self);
    u64 count = (unsigned __int64)endIndex - start;  // src: GUESS (medium)
    GFxWStringBuffer_Resize(outStr, count + 1);  // reserve room for the characters plus the NUL terminator

    unsigned __int64 searchLen = self->searchLength;  // src: GUESS (low)
    Struct_140e41530_segList* segList = (Struct_140e41530_segList*)((Struct_140e41530_self_2*)self)->paragraphs;  // src: GUESS (medium)
    unsigned __int64 startOffset = 0;  // src: GUESS (medium)
    unsigned __int64 lo = 0;  // src: GUESS (low)
    __int64 segIndex = -1;  // src: GUESS (medium)

    // Binary search for the segment containing 'start'.
    while ((__int64)searchLen > 0) {
        unsigned __int64 mid = (searchLen >> 1) + lo;  // src: GUESS (low)
        Struct_140e41530_firstSeg* seg = (Struct_140e41530_firstSeg*)*(char**)(*(char**)segList + 8 * mid);  // src: GUESS (low)
        unsigned __int64 segBase = seg->startIndex;  // src: GUESS (low)
        if ((start >= segBase && start < segBase + seg->length) || (int)segBase - (int)start >= 0) {
            searchLen >>= 1;
        } else {
            lo = mid + 1;
            searchLen += 0xFFFFFFFFFFFFFFFFull - (searchLen >> 1);
        }
    }

    if (lo < self->searchLength) {
        Struct_140e41530_firstSeg* firstSeg = (Struct_140e41530_firstSeg*)*(char**)(*(char**)segList + 8 * lo);  // src: GUESS (low)
        unsigned __int64 firstBase = firstSeg->startIndex;  // src: GUESS (low)
        if ((start >= firstBase && start < firstBase + firstSeg->length) || (unsigned)firstBase == (unsigned)start) {
            segIndex = (int)lo;
            startOffset = start - *(unsigned __int64*)(*(char**)(*(char**)segList + 8 * (int)lo) + 0x38);
        } else {
            segList = nullptr;
        }
    } else {
        segList = nullptr;
    }

    __int64 written = 0;  // src: GUESS (medium)
    while (segList && segIndex >= 0 && segIndex < segList->count && count) {
        Struct_140e41530_curSeg* curSeg = (Struct_140e41530_curSeg*)*(char**)(*(char**)segList + 8 * segIndex);  // src: GUESS (medium)
        unsigned __int64 curLen = curSeg->length;  // src: GUESS (medium)
        if (curLen) {
            u64 lastIdx = curLen - 1;  // src: GUESS (low)
            uint16_t* lastChar = nullptr;  // src: GUESS (low)
            if (curSeg->chars && lastIdx < curLen)
                lastChar = curSeg->chars + lastIdx;
            if (!*lastChar)
                --curLen;  // a trailing NUL inside the segment is not copied
        }
        u64 avail = curLen - startOffset;  // src: GUESS (medium)
        unsigned __int64 chunk = count;  // src: GUESS (medium)
        if (avail <= count)
            chunk = avail;
        memcpy((void*)((long long)outStr->chars + 2 * written), curSeg->chars + startOffset, 2 * chunk);
        written += chunk;
        count -= chunk;
        startOffset = 0;
        if (segIndex < segList->count)
            ++segIndex;
    }

    __int64 result = (long long)outStr->chars;  // src: GUESS (medium)
    *(uint16_t*)((long long)outStr->chars + 2 * written) = 0;
    return result;
}
