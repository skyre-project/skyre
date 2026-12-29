// name: MultiColumnMenu::ShiftFocusLeft  // src: GUESS (confidence: medium) (decrements curIndex, moves column focus to the previous column, animates scroll position, and update)
// sub_1415febd0: shifts UI list column focus left, updates scroll interpolation and arrow button states
#include <stdint.h>

namespace {
// Struct_1415febd0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415febd0_vftable {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415febd0_vftable) == 0xC8, "Struct_1415febd0_vftable layout");
}

namespace {
// Struct_1415febd0_vftable_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415febd0_vftable_2 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415febd0_vftable_2) == 0xC0, "Struct_1415febd0_vftable_2 layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char vtbl_141b59cc8[];

namespace {

struct UIButton {
    void** vftable;
    bool enabled;
};

__forceinline void SetButtonEnabled(UIButton* btn /* src: GUESS (high) */, bool en /* src: GUESS (high) */) {
    if ((char*)btn->vftable == vtbl_141b59cc8) {
        btn->enabled = en;
    } else {
        (*(void(__fastcall**)(UIButton*, unsigned int))((char*)btn->vftable + 0x28))(btn, en);
    }
}

struct UIColumn {
    void** vftable;
    char pad08[0x70];
    int32_t offset;                     // 0x78
    int32_t selected;                   // 0x7C
    char pad80[0x20];
    uint64_t* itemsBegin;               // 0xA0
    uint64_t* itemsEnd;                 // 0xA8
};

struct UIMenu {
    char pad00[0x68];
    int32_t curIndex;                   // 0x68
    float posCur;                       // 0x6C
    float posStart;                     // 0x70
    float posEnd;                       // 0x74
    int32_t animState;                  // 0x78
    float animDuration;                 // 0x7C
    uint64_t animTime;                  // 0x80
    float stepSize;                     // 0x88
    char pad8C[0x0C];
    int32_t* splitBegin;                // 0x98
    int32_t* splitEnd;                  // 0xA0
    char padA8[0x08];
    UIButton* btnRight;  // 0xB0
    char padB8[0x08];
    UIButton* btnLeft;  // 0xC0
    char padC8[0x18];
    UIColumn** colsBegin;  // 0xE0
    char padE8[0x08];
    int32_t totalCols;  // 0xF0
};

}  // namespace

extern "C" void sub_1415febd0(UIMenu* self) {
    int32_t idx = self->curIndex;  // src: GUESS (medium) (current column index)
    if (idx > 0) {
        UIColumn* curCol = self->colsBegin[(uint32_t)idx];  // src: GUESS (medium) (column being unfocused)
        (*(void(__fastcall**)(UIColumn*, bool))((Struct_1415febd0_vftable*)curCol->vftable)->unkC0)(curCol, false);

        uint32_t oldIdx = self->curIndex;  // src: GUESS (medium) (index before the shift)
        uint32_t newIdx = oldIdx - 1;  // src: GUESS (high) (index after moving left)
        self->curIndex = newIdx;

        if (newIdx != 0) {
            UIColumn** cols = self->colsBegin;  // src: GUESS (medium) (column array)
            UIColumn* oldCol = cols[oldIdx];  // src: GUESS (medium) (previously focused column)
            UIColumn* prevCol = cols[newIdx];  // src: GUESS (medium) (column being focused)
            uint64_t sel = (int64_t)oldCol->selected;  // src: GUESS (medium) (selected row to carry over)
            uint64_t count = prevCol->itemsEnd - prevCol->itemsBegin;  // src: GUESS (medium) (item count of target column)
            if (count < 5 && sel > count - 1) {
                sel = count - 1;
            }
            prevCol->selected = sel;
            (*(void(__fastcall**)(UIColumn*, int32_t))((Struct_1415febd0_vftable_2*)prevCol->vftable)->unkB8)(
                prevCol, prevCol->offset + (int32_t)sel);
            newIdx = self->curIndex;
        }

        UIColumn* activeCol = self->colsBegin[newIdx];  // src: GUESS (medium) (active column after shift)
        if ((uint32_t)(activeCol->itemsEnd - activeCol->itemsBegin) == 0) {
            sub_1415febd0(self);
            newIdx = self->curIndex;
        }

        int32_t* p = self->splitBegin;  // src: GUESS (low) (iterator over split array)
        int32_t lessCount = 0;  // src: GUESS (medium) (number of splits at or before the index)
        int64_t splitLen = self->splitEnd - p;  // src: GUESS (low) (remaining split count)
        if (splitLen != 0) {
            do {
                int32_t nextCount = lessCount + 1;  // src: GUESS (low) (running count)
                if (*p >= (int32_t)newIdx) {
                    nextCount = lessCount;
                }
                lessCount = nextCount;
                ++p;
                --splitLen;
            } while (splitLen != 0);
            newIdx = self->curIndex;
        }

        UIColumn* focusCol = self->colsBegin[newIdx];  // src: GUESS (medium) (column receiving focus)
        (*(void(__fastcall**)(UIColumn*, bool))((Struct_1415febd0_vftable*)focusCol->vftable)->unkC0)(focusCol, true);

        SendMarketplaceEvent_c1cc0(3, "UIMenuFocus", nullptr, nullptr);

        float step = self->stepSize;  // src: GUESS (medium) (scroll step per column)
        float total = (float)(unsigned int)self->totalCols;  // src: GUESS (low) (total column count as float)
        uint64_t numSplits = self->splitEnd - self->splitBegin;  // src: GUESS (low) (split count)
        float splitsF = numSplits;  // src: GUESS (low) (split count as float)
        float limit = (2.3f - (total - splitsF)) * step;  // src: GUESS (low) (lower scroll bound)
        float target = -((float)(self->curIndex - lessCount) * step);  // src: GUESS (low) (desired scroll position)
        float newEnd = (limit > target) ? limit : target;  // src: GUESS (medium) (clamped scroll end)

        if (newEnd != self->posEnd) {
            float cur = self->posCur;  // src: GUESS (medium) (current scroll position)
            float dur = 0.25f;  // src: GUESS (medium) (animation duration)
            float nextCur;  // src: GUESS (low) (scroll position to store)
            if (cur == newEnd) {
                dur = 0.0f;
                nextCur = newEnd;
            } else {
                nextCur = cur;
            }
            self->posCur = nextCur;
            self->posStart = cur;
            self->posEnd = newEnd;
            self->animDuration = dur;
            self->animState = 1;
            self->animTime = 0;
        }

        SetButtonEnabled(self->btnRight, true);
        SetButtonEnabled(self->btnLeft, self->curIndex != 0);
    } else {
        SetButtonEnabled(self->btnLeft, false);
    }
}
