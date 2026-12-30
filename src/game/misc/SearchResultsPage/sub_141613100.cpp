// name: SearchResultsPage::SetFocusIndex  // src: GUESS (confidence: medium) (swaps focus flag via vtbl+0x78 on old and new item, stores index at self+0x70, updates scroll range )
// Updates UI menu focus index on a[0x70], dispatches focus-change vtbl calls, and fills the 2-slot float range record at a2.
#include "types/SearchResultsPage.h"
#include "global_names.h"  // global names

namespace {
// Struct_141613100_range_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613100_range_2 {
    unsigned char _pad_0[0x14];
    unsigned char elapsed[0x4];  // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141613100_range_2) == 0x18, "Struct_141613100_range_2 layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_141613100_range: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613100_range {
    float current;                        // 00  src: GUESS (medium)
    float start;                        // 04  src: GUESS (medium)
    float target;                        // 08  src: GUESS (medium)
    int isActive;                          // 0C  src: GUESS (low)
    float duration;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141613100_range) == 0x18, "Struct_141613100_range layout");
}

namespace {
// Struct_141613100_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613100_self {
    unsigned char _pad_0[0x58];
    long long itemsBegin;                    // 58  src: GUESS (low)
    long long itemsEnd;                    // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    int focusIndex;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    int retval;                          // 78  src: GUESS (low)
    float itemSpacing;                        // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x4];
    float visibleMin;                        // 84  src: GUESS (low)
    float visibleMax;                        // 88  src: GUESS (low)
    int visibleCount;                          // 8C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141613100_self) == 0x90, "Struct_141613100_self layout");
}

// self stays a byte-offset char* here: the fields at 0x70 and 0x78+ are accessed with mixed int/float/pointer widths that the header types don't match.
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b58fa0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_141613100(Struct_141613100_self* self /* src: GUESS (medium) */, Struct_141613100_range* range /* src: GUESS (medium) */, int focusIndex /* src: GUESS (medium) */) {
    unsigned long long retval = *(long long*)&self->focusIndex;  // src: GUESS (medium)
    if (focusIndex != self->focusIndex) {
        if (self->focusIndex >= 0) {
            long long itemsBegin = self->itemsBegin;  // src: GUESS (medium)
            if ((unsigned long long)self->focusIndex < (unsigned long long)((self->itemsEnd - itemsBegin) >> 3)) {
                void* focused = *(void**)(itemsBegin + 8 * (long long)self->focusIndex);  // src: GUESS (medium)
                (*(void (**)(void*, int))(*(char**)focused + 0x78))(focused, 0);
            }
        }
        self->focusIndex = focusIndex;
        SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, 0, 0);
        if (self->focusIndex >= 0) {
            long long itemsBegin2 = self->itemsBegin;  // src: GUESS (medium)
            unsigned long long index = self->focusIndex;  // src: GUESS (medium)
            if (index < (unsigned long long)((self->itemsEnd - itemsBegin2) >> 3)) {
                void* focused2 = *(void**)(itemsBegin2 + 8 * index);  // src: GUESS (medium)
                (*(void (**)(void*, bool))(*(char**)focused2 + 0x78))(focused2, true);
            }
        }
        retval = (unsigned long long)(unsigned int)self->retval;
        float step = self->itemSpacing;  // src: GUESS (medium)
        float pos = (float)(self->retval) * step + range->target;  // src: GUESS (medium)
        if (pos >= self->visibleMax) {
            int diff = self->retval - self->visibleCount;  // src: GUESS (low)
            retval = (unsigned long long)(unsigned int)diff;
            float rangeLo = range->current;  // src: GUESS (low)
            float rangeHi = -((float)diff * step) - 50.0f;  // src: GUESS (low)
            float tail = 0.25f;  // src: GUESS (low)
            float newLo;  // src: GUESS (low)
            if (rangeLo == rangeHi) {
                tail = 0.0f;
                newLo = rangeHi;
            } else {
                newLo = rangeLo;
            }
            range->current = newLo;
            range->start = rangeLo;
            range->target = rangeHi;
            range->duration = tail;
            range->isActive = 1;
            *(long long*)((Struct_141613100_range_2*)range)->elapsed = 0;
        }
        if (pos <= self->visibleMin) {
            float lowerBound = range->current;  // src: GUESS (low)
            int diff2 = self->retval - self->visibleCount + 2;  // src: GUESS (low)
            retval = (unsigned long long)(unsigned int)diff2;
            float upperBound = -((float)diff2 * self->itemSpacing) - 50.0f;  // src: GUESS (low)
            float tail2 = 0.25f;  // src: GUESS (low)
            float newLo2;  // src: GUESS (low)
            if (lowerBound == upperBound) {
                tail2 = 0.0f;
                newLo2 = upperBound;
            } else {
                newLo2 = lowerBound;
            }
            range->current = newLo2;
            range->start = lowerBound;
            range->target = upperBound;
            range->duration = tail2;
            range->isActive = 1;
            *(long long*)((Struct_141613100_range_2*)range)->elapsed = 0;
        }
    }
    return retval;  // src: GUESS (low)
}
