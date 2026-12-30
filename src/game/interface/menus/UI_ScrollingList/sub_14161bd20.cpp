// name: UI_ScrollingList::UpdateScrollLayout  // src: GUESS (confidence: low) (reads selected index at +0x80, item array at +0xa0, sizer at +0xd0; computes rect and pushes it to s)
// Sizing update: recompute child layout rect, push to sizer, notify sizer, tail-call vslot 0x10.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14161bd20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161bd20_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x70];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161bd20_unk00) == 0xB8, "Struct_14161bd20_unk00 layout");
}

namespace {
// Struct_14161bd20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bd20_self {
    unsigned char _pad_0[0x80];
    int selectedIndex;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x14];
    unsigned char isHidden;                // 98  src: GUESS (low)
    char hasHighlight;                         // 99  src: GUESS (low)
    unsigned char _pad_9A[0x6];
    void* items;                        // A0  src: GUESS (low)
    long long itemsEnd;                    // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x20];
    void* sizer;                        // D0  src: GUESS (low)
    float spacing;                        // D8  src: GUESS (low)
    float topPadding;                        // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_14161bd20_self) == 0xE0, "Struct_14161bd20_self layout");
}

namespace {
// Struct_14161bd20_sizer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bd20_sizer {
    Struct_14161bd20_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    float positionX;                        // 0C  src: GUESS (low)
    float positionY;                        // 10  src: GUESS (low)
    float avail;                        // 14  src: GUESS (low)
    float height;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x3C];
    long long childrenStart;                    // 58  src: GUESS (medium)
    long long childrenEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161bd20_sizer) == 0x68, "Struct_14161bd20_sizer layout");
}

extern "C" char DAT_141b5a398[];
extern "C" float DAT_141b5bf04;
extern "C" float DAT_141b5beec;
extern "C" float DAT_141b5bdd0;

extern "C" unsigned long long sub_14161bd20(Struct_14161bd20_self* self /* src: GUESS (high) */) {
    unsigned long long result;  // src: GUESS (low) (return value, reused as temp)
    unsigned long long index;  // src: GUESS (medium)
    char* items;  // src: GUESS (medium) (begin pointer of array at +0xa0)
    float* itemRect;  // src: GUESS (medium)
    Struct_14161bd20_sizer* sizer;  // src: GUESS (medium) (object at +0xd0, vtable-dispatched)
    float spacing;  // src: GUESS (medium) (float at +0xd8)
    float avail;  // src: GUESS (low)
    float count;  // src: GUESS (medium)
    float totalGap;  // src: GUESS (low)
    float itemSize;  // src: GUESS (low)
    float left;  // src: GUESS (low)
    float top;  // src: GUESS (low)
    float bottom;  // src: GUESS (low)
    float right;  // src: GUESS (low)
    float rect[4];  // src: GUESS (medium)
    result = (unsigned long long)(long long)self->selectedIndex;
    if ((int)result != -1) {
        items = (char*)self->items;
        index = result;
        result = (self->itemsEnd - (long long)self->items) >> 3;
        if (index < result) {
            result = self->isHidden;
            if (!(unsigned char)result)
                goto LABEL_7;
            if (self->hasHighlight) {
                char* entry = *(char**)(items + 8 * index);  // src: GUESS (medium)
                (*(void (**)(void*))(*(char**)entry + 0x10))(entry);
                result = self->isHidden;
            }
            if (!(unsigned char)result) {
            LABEL_7:
                spacing = self->spacing;
                itemRect = ((float**)self->items)[(long long)self->selectedIndex];
                sizer = (Struct_14161bd20_sizer*)self->sizer;
                avail = (itemRect[5] - itemRect[3]) - spacing;
                count = (float)(unsigned int)((sizer->childrenEnd - sizer->childrenStart) >> 3);
                rect[2] = avail;
                totalGap = count * spacing;
                itemSize = itemRect[6] - itemRect[4];
                left = avail - totalGap;
                top = itemSize - self->topPadding;
                bottom = itemSize + kFloat_93;
                rect[0] = left;
                right = top + kFloat_83;
                rect[3] = bottom;
                rect[1] = right;
                // Sizer with a known vtable entry gets the rect fields written directly, then notified.
                if ((char*)sizer->vtbl == Sizing_mpBoxSizer_vftable) {
                    sizer->positionX = left;
                    sizer->positionY = right;
                    sizer->avail = avail;
                    sizer->height = bottom;
                    (*(void (**)(void*, void*))(sizer->vtbl)->unkB0)(sizer, Sizing_mpBoxSizer_vftable);
                } else {
                    (*(void (**)(void*, void*))(sizer->vtbl)->unk40)(sizer, rect);
                }
                (*(void (**)(void*, float))(*(char**)(self->sizer) + 0x18))(self->sizer, 0.01f);
                return (*(unsigned long long (**)(void*))(*(char**)(self->sizer) + 0x10))(self->sizer);
            }
        }
    }
    return result;
}
