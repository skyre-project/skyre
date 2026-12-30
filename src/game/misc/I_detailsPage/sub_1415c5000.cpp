// name: I_detailsPage::SetFocused  // src: GUESS (confidence: medium) (takes a focus bool, stores it at +0x9c, retargets tween fields on focus entries, and sends a "UIMenu)
// sub_1415c5000: UI menu focus state update (focus tween fields on entries, optional "UIMenuFocus" notify)
#include "types/DetailsPageEntry.h"
#include "types/Struct_1415c5000.h"

namespace {
// Struct_1415c5000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c5000_self {
    unsigned char _pad_0[0x9C];
    unsigned char isFocused[0x4];  // 9C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c5000_self) == 0xA0, "Struct_1415c5000_self layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c5000_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_result {
    unsigned char _pad_0[0x70];
    float fadeAlpha;                        // 70  src: GUESS (medium)
    float previousAlpha;                        // 74  src: GUESS (medium)
    float targetAlpha;                        // 78  src: GUESS (medium)
    int fadeEasing;                          // 7C  src: GUESS (low)
    float fadeDuration;                        // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1415c5000_result) == 0x88, "Struct_1415c5000_result layout");
}

namespace {
// Struct_1415c5000_focusTween: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_focusTween {
    unsigned char _pad_0[0x70];
    float fadeAlpha;                        // 70  src: GUESS (medium)
    float previousAlpha;                        // 74  src: GUESS (medium)
    float targetAlpha;                        // 78  src: GUESS (low)
    int fadeEasing;                          // 7C  src: GUESS (low)
    float tweenTime;                        // 80  src: GUESS (low)
    unsigned char fadeElapsed[0x4];           // 84  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c5000_focusTween) == 0x88, "Struct_1415c5000_focusTween layout");
}

namespace {
// Struct_1415c5000_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_entry {
    unsigned char _pad_0[0x68];
    unsigned int highlightAlpha;                 // 68  src: GUESS (low)
    unsigned char startAlpha[0x4];           // 6C  src: GUESS (low)
    float targetAlpha;                        // 70  src: GUESS (medium)
    unsigned int fadeEasing;                 // 74  src: GUESS (low)
    unsigned int fadeDuration;                 // 78  src: GUESS (low)
    unsigned char fadeElapsed[0x8];           // 7C  src: GUESS (low)
    unsigned char isHighlighted;                // 84  src: GUESS (medium)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c5000_entry) == 0x88, "Struct_1415c5000_entry layout");
}

namespace {
// Struct_1415c5000_selectedEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_selectedEntry {
    unsigned char _pad_0[0x68];
    unsigned int highlightAlpha;                 // 68  src: GUESS (low)
    unsigned int startAlpha;                 // 6C  src: GUESS (low)
    float targetAlpha;                        // 70  src: GUESS (medium)
    unsigned int fadeEasing;                 // 74  src: GUESS (low)
    unsigned int fadeDuration;                 // 78  src: GUESS (low)
    unsigned char fadeElapsed[0x8];           // 7C  src: GUESS (low)
    unsigned char isHighlighted;                // 84  src: GUESS (medium)
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c5000_selectedEntry) == 0x88, "Struct_1415c5000_selectedEntry layout");
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);

extern "C" long long sub_1415c5000(DetailsPageEntry* menuObj /* src: GUESS (low) */, bool focused /* src: GUESS (medium) */) {
    Struct_1415c5000* const self_ = (Struct_1415c5000*)menuObj;
    Struct_1415c5000_self* self = (Struct_1415c5000_self*)menuObj;
    Struct_1415c5000_result* result;
    if (focused && !*(char*)&self->isFocused)
        SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", nullptr, 0);
    Struct_1415c5000_focusTween* focusTween = (Struct_1415c5000_focusTween*)*(char**)&self_->unkB0;  // src: GUESS (medium) (tween block for the first focus target)
    *(char*)&self->isFocused = focused;
    float targetAlpha = focused ? 1.0f : 0.25f;  // src: GUESS (medium) (focused -> full, unfocused -> dimmed)
    unsigned char focusByte = focused;  // src: GUESS (medium) (copy of focus flag, may be refreshed below)
    if (targetAlpha != focusTween->targetAlpha) {
        float curValue = focusTween->fadeAlpha;  // src: GUESS (medium) (current tween value)
        float tweenTime = 0.25f;  // src: GUESS (low) (duration written to +0x80)
        float newStart;  // src: GUESS (low) (start value written to +0x70)
        if (curValue == targetAlpha) {
            tweenTime = 0.0f;
            newStart = targetAlpha;
        } else {
            newStart = curValue;
        }
        focusTween->tweenTime = tweenTime;
        focusTween->fadeAlpha = newStart;
        focusTween->previousAlpha = curValue;
        focusTween->targetAlpha = targetAlpha;
        focusTween->fadeEasing = 1;
        *(unsigned long long*)&focusTween->fadeElapsed = 0;
        focusByte = self_->unk9C;
    }
    result = (Struct_1415c5000_result*)*(long long*)&self_->unkA0;
    float targetAlpha2 = focusByte ? 1.0f : 0.25f;  // src: GUESS (medium) (second tween target, same mapping)
    if (targetAlpha2 != result->targetAlpha) {
        float curValue2 = result->fadeAlpha;  // src: GUESS (medium) (current value of second tween)
        float tweenTime2 = 0.25f;  // src: GUESS (low) (duration of second tween)
        float newStart2;  // src: GUESS (low) (start value of second tween)
        if (curValue2 == targetAlpha2) {
            tweenTime2 = 0.0f;
            newStart2 = targetAlpha2;
        } else {
            newStart2 = result->fadeAlpha;
        }
        result->fadeAlpha = newStart2;
        result->previousAlpha = curValue2;
        result->targetAlpha = targetAlpha2;
        result->fadeDuration = tweenTime2;
        result->fadeEasing = 1;
        *(unsigned long long*)((long long)result + 0x84) = 0;
    }
    if (focused && self_->unk68) {
        result = (Struct_1415c5000_result*)*(long long*)&self_->unk58;
        Struct_1415c5000_selectedEntry* selectedEntry = (Struct_1415c5000_selectedEntry*)*(char**)((long long)result + 8ULL * self_->unk90);  // src: GUESS (medium) (entry at selected index)
        bool atTarget = (selectedEntry->targetAlpha == 1.0f);  // src: GUESS (medium) (already fully focused)
        selectedEntry->isHighlighted = 1;
        if (!atTarget) {
            selectedEntry->highlightAlpha = 0x3E800000u;
            selectedEntry->startAlpha = 0x3E800000u;
            *(unsigned int*)&selectedEntry->targetAlpha = 0x3F800000u;
            selectedEntry->fadeEasing = 1u;
            (*(unsigned long long*)&selectedEntry->fadeElapsed) = 0;
            selectedEntry->fadeDuration = 0x3E19999Au;
        }
    } else {
        for (unsigned i = 0; i < self_->unk68; ++i) {  // src: GUESS (high) (loop index over entry list)
            result = (Struct_1415c5000_result*)*(long long*)&self_->unk58;
            Struct_1415c5000_entry* entry = (Struct_1415c5000_entry*)*(char**)((long long)result + 8ULL * i);  // src: GUESS (medium) (entry in list)
            bool atZero = (entry->targetAlpha == 0.0f);  // src: GUESS (medium) (entry is at zero focus)
            entry->isHighlighted = 0;
            if (!atZero) {
                entry->highlightAlpha = 0x3E800000u;
                *(unsigned long long*)&entry->startAlpha = 0x3E800000ULL;
                entry->fadeEasing = 1u;
                (*(unsigned long long*)&entry->fadeElapsed) = 0;
                entry->fadeDuration = 0x3E19999Au;
            }
        }
    }
    return (long long)result;
}
