// name: I_detailsPage::SetFocusedSlot  // src: GUESS (confidence: medium) (switches focus slot index at self+0x90, resets old/new slot objects, clamps scroll range, sets UIMen)
// flags: -Ot -fp:fast
// sub_1415c51c0: UI focus-slot switch; resets old/new slot state, clamps scroll range, updates flags, returns low byte of slot index.
#include "types/DetailsPageSlot.h"
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c51c0_newSlotObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c51c0_newSlotObj {
    unsigned char _pad_0[0x68];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    float scale;                        // 70  src: GUESS (low)
    unsigned int isAnimating;                 // 74  src: GUESS (medium)
    unsigned int unk78;                 // 78
    unsigned char elapsedTime[0x8];           // 7C  src: GUESS (low)
    unsigned char isFocused;                // 84  src: GUESS (medium)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c51c0_newSlotObj) == 0x88, "Struct_1415c51c0_newSlotObj layout");
}

namespace {
// Struct_1415c51c0_oldSlotObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c51c0_oldSlotObj {
    unsigned char _pad_0[0x68];
    unsigned int unk68;                 // 68
    unsigned char unk6C[0x4];           // 6C
    float scale;                        // 70  src: GUESS (low)
    unsigned int isAnimating;                 // 74  src: GUESS (medium)
    unsigned int unk78;                 // 78
    unsigned char elapsedTime[0x8];           // 7C  src: GUESS (low)
    unsigned char isFocused;                // 84  src: GUESS (medium)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c51c0_oldSlotObj) == 0x88, "Struct_1415c51c0_oldSlotObj layout");
}

namespace {
// Struct_1415c51c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c51c0_self {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    float unk7C;                        // 7C
    int unk80;                          // 80
    int unk84;                          // 84
    unsigned long long unk88;           // 88
    int unk90;                          // 90
    unsigned char _pad_94[0x9];
    unsigned char unk9D;  // 9D
    unsigned char _pad_9E[0xA];
    unsigned char unkA8;  // A8
    unsigned char _pad_A9[0xF];
    unsigned char unkB8;  // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1415c51c0_self) == 0xC0, "Struct_1415c51c0_self layout");
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0

extern "C" char sub_1415c51c0(DetailsPageSlot* self /* src: GUESS (medium) */, unsigned newSlot /* src: GUESS (high) */) {
    unsigned slotIndex = self->slotIndex;  // src: GUESS (medium) current slot; reused as return flag
    if (newSlot != slotIndex && self->flags > 0) {
        Struct_1415c51c0_oldSlotObj* oldSlotObj = (Struct_1415c51c0_oldSlotObj*)((char**)self->owner)[(unsigned long long)slotIndex];  // src: GUESS (medium)
        float oldScale = oldSlotObj->scale;  // src: GUESS (medium)
        oldSlotObj->isFocused = 0;
        if (oldScale != 0.0f) {
            oldSlotObj->unk68 = 0x3E800000;
            *(unsigned long long*)&oldSlotObj->unk6C = 0x3E800000;
            oldSlotObj->isAnimating = 1;
            (*(unsigned long long*)&oldSlotObj->elapsedTime) = 0;
            oldSlotObj->unk78 = 0x3E19999A;
        }
        char* slotArr = (char*)self->owner;  // src: GUESS (medium)
        self->slotIndex = newSlot;
        Struct_1415c51c0_newSlotObj* newSlotObj = (Struct_1415c51c0_newSlotObj*)*(char**)(slotArr + 8 * (unsigned long long)newSlot);  // src: GUESS (medium)
        float newScale = newSlotObj->scale;  // src: GUESS (medium)
        newSlotObj->isFocused = 1;
        if (newScale != 1.0f) {
            newSlotObj->unk68 = 0x3E800000;
            newSlotObj->unk6C = 0x3E800000;
            newSlotObj->scale = 1.0f;
            newSlotObj->isAnimating = 1;
            (*(unsigned long long*)&newSlotObj->elapsedTime) = 0;
            newSlotObj->unk78 = 0x3E19999A;
        }
        SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", nullptr, 0);
        int flagHi = 0x3E800000;  // src: GUESS (low)
        float scrollPos = (float)self->slotIndex * self->itemSpacing;  // src: GUESS (medium)
        float scrollEnd = scrollPos + self->scrollTargetPosition;  // src: GUESS (medium)
        if (scrollEnd <= -300.0f) {
            float negPos = -scrollPos;  // src: GUESS (medium)
            int flagLo = 0x3E800000;  // src: GUESS (low)
            float prevVal = self->scrollPosition;  // src: GUESS (low)
            float newVal;  // src: GUESS (low)
            if (prevVal == negPos) {
                flagLo = 0;
                newVal = negPos;
            } else {
                newVal = self->scrollPosition;
            }
            self->scrollPosition = newVal;
            self->scrollStartPosition = prevVal;
            self->scrollTargetPosition = negPos;
            self->scrollDuration = flagLo;
            self->unk80 = 1;
            self->unk88 = 0;
        }
        if (scrollEnd >= 3250.0f) {
            float prevVal2 = self->scrollPosition;  // src: GUESS (low)
            float targetVal = (0.44999999f - (float)(self->slotIndex - 4)) * self->itemSpacing;  // src: GUESS (low)
            float newVal2;  // src: GUESS (low)
            if (prevVal2 == targetVal) {
                flagHi = 0;
                newVal2 = (0.44999999f - (float)(self->slotIndex - 4)) * self->itemSpacing;
            } else {
                newVal2 = self->scrollPosition;
            }
            self->scrollPosition = newVal2;
            self->scrollStartPosition = prevVal2;
            self->scrollTargetPosition = targetVal;
            self->scrollDuration = flagHi;
            self->unk80 = 1;
            self->unk88 = 0;
        }
        int maxIndex = (int)self->flags - 1;  // src: GUESS (medium)
        if (self->unk9D) {
            int curSlot = self->slotIndex;  // src: GUESS (medium)
            self->canScrollBack = curSlot != 0;
            self->canScrollForward = curSlot != maxIndex;
            slotIndex = curSlot != maxIndex;
        } else {
            float scrollOffset = self->scrollTargetPosition;  // src: GUESS (medium)
            self->canScrollBack = !(scrollOffset >= -380.0f);
            slotIndex = (float)((float)maxIndex * self->itemSpacing) + scrollOffset > 3550.0f;
            self->canScrollForward = slotIndex;
        }
    }
    return slotIndex;
}
