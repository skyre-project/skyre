// name: I_detailsPage::SetFocused  // src: GUESS (confidence: medium) (takes a focus bool, stores it at +0x9c, retargets tween fields on focus entries, and sends a "UIMenu)
// sub_1415c5000: UI menu focus state update (focus tween fields on entries, optional "UIMenuFocus" notify)
#include "types/DetailsPageEntry.h"
#include "types/Struct_1415c5000.h"

namespace {
// Struct_1415c5000_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c5000_self {
    unsigned char _pad_0[0x9C];
    unsigned char unk9C[0x4];  // 9C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c5000_self) == 0xA0, "Struct_1415c5000_self layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c5000_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_result {
    unsigned char _pad_0[0x70];
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    int unk7C;                          // 7C
    float unk80;                        // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1415c5000_result) == 0x88, "Struct_1415c5000_result layout");
}

namespace {
// Struct_1415c5000_focusTween: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_focusTween {
    unsigned char _pad_0[0x70];
    float unk70;                        // 70
    float unk74;                        // 74
    float targetAlpha;                        // 78  src: GUESS (low)
    int unk7C;                          // 7C
    float tweenTime;                        // 80  src: GUESS (low)
    unsigned char unk84[0x4];           // 84
};
static_assert(sizeof(Struct_1415c5000_focusTween) == 0x88, "Struct_1415c5000_focusTween layout");
}

namespace {
// Struct_1415c5000_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_entry {
    unsigned char _pad_0[0x68];
    unsigned int unk68;                 // 68
    unsigned char unk6C[0x4];           // 6C
    float unk70;                        // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned char unk7C[0x8];           // 7C
    unsigned char unk84;                // 84
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c5000_entry) == 0x88, "Struct_1415c5000_entry layout");
}

namespace {
// Struct_1415c5000_selectedEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5000_selectedEntry {
    unsigned char _pad_0[0x68];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    float unk70;                        // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned char unk7C[0x8];           // 7C
    unsigned char unk84;                // 84
    unsigned char _pad_85[0x3];
};
static_assert(sizeof(Struct_1415c5000_selectedEntry) == 0x88, "Struct_1415c5000_selectedEntry layout");
}
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);

extern "C" long long sub_1415c5000(DetailsPageEntry* menuObj /* src: GUESS (low) */, bool focused /* src: GUESS (medium) */) {
    Struct_1415c5000* const self_ = (Struct_1415c5000*)menuObj;
    Struct_1415c5000_self* self = (Struct_1415c5000_self*)menuObj;
    Struct_1415c5000_result* result;
    if (focused && !*(char*)&self->unk9C)
        SendMarketplaceEvent_c1cc0(3u, "UIMenuFocus", nullptr, 0);
    Struct_1415c5000_focusTween* focusTween = (Struct_1415c5000_focusTween*)*(char**)&self_->unkB0;  // src: GUESS (medium) (tween block for the first focus target)
    *(char*)&self->unk9C = focused;
    float targetAlpha = focused ? 1.0f : 0.25f;  // src: GUESS (medium) (focused -> full, unfocused -> dimmed)
    unsigned char focusByte = focused;  // src: GUESS (medium) (copy of focus flag, may be refreshed below)
    if (targetAlpha != focusTween->targetAlpha) {
        float curValue = focusTween->unk70;  // src: GUESS (medium) (current tween value)
        float tweenTime = 0.25f;  // src: GUESS (low) (duration written to +0x80)
        float newStart;  // src: GUESS (low) (start value written to +0x70)
        if (curValue == targetAlpha) {
            tweenTime = 0.0f;
            newStart = targetAlpha;
        } else {
            newStart = curValue;
        }
        focusTween->tweenTime = tweenTime;
        focusTween->unk70 = newStart;
        focusTween->unk74 = curValue;
        focusTween->targetAlpha = targetAlpha;
        focusTween->unk7C = 1;
        *(unsigned long long*)&focusTween->unk84 = 0;
        focusByte = self_->unk9C;
    }
    result = (Struct_1415c5000_result*)*(long long*)&self_->unkA0;
    float targetAlpha2 = focusByte ? 1.0f : 0.25f;  // src: GUESS (medium) (second tween target, same mapping)
    if (targetAlpha2 != result->unk78) {
        float curValue2 = result->unk70;  // src: GUESS (medium) (current value of second tween)
        float tweenTime2 = 0.25f;  // src: GUESS (low) (duration of second tween)
        float newStart2;  // src: GUESS (low) (start value of second tween)
        if (curValue2 == targetAlpha2) {
            tweenTime2 = 0.0f;
            newStart2 = targetAlpha2;
        } else {
            newStart2 = result->unk70;
        }
        result->unk70 = newStart2;
        result->unk74 = curValue2;
        result->unk78 = targetAlpha2;
        result->unk80 = tweenTime2;
        result->unk7C = 1;
        *(unsigned long long*)((long long)result + 0x84) = 0;
    }
    if (focused && self_->unk68) {
        result = (Struct_1415c5000_result*)*(long long*)&self_->unk58;
        Struct_1415c5000_selectedEntry* selectedEntry = (Struct_1415c5000_selectedEntry*)*(char**)((long long)result + 8ULL * self_->unk90);  // src: GUESS (medium) (entry at selected index)
        bool atTarget = (selectedEntry->unk70 == 1.0f);  // src: GUESS (medium) (already fully focused)
        selectedEntry->unk84 = 1;
        if (!atTarget) {
            selectedEntry->unk68 = 0x3E800000u;
            selectedEntry->unk6C = 0x3E800000u;
            *(unsigned int*)&selectedEntry->unk70 = 0x3F800000u;
            selectedEntry->unk74 = 1u;
            (*(unsigned long long*)&selectedEntry->unk7C) = 0;
            selectedEntry->unk78 = 0x3E19999Au;
        }
    } else {
        for (unsigned i = 0; i < self_->unk68; ++i) {  // src: GUESS (high) (loop index over entry list)
            result = (Struct_1415c5000_result*)*(long long*)&self_->unk58;
            Struct_1415c5000_entry* entry = (Struct_1415c5000_entry*)*(char**)((long long)result + 8ULL * i);  // src: GUESS (medium) (entry in list)
            bool atZero = (entry->unk70 == 0.0f);  // src: GUESS (medium) (entry is at zero focus)
            entry->unk84 = 0;
            if (!atZero) {
                entry->unk68 = 0x3E800000u;
                *(unsigned long long*)&entry->unk6C = 0x3E800000ULL;
                entry->unk74 = 1u;
                (*(unsigned long long*)&entry->unk7C) = 0;
                entry->unk78 = 0x3E19999Au;
            }
        }
    }
    return (long long)result;
}
