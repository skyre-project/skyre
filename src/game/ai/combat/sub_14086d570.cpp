// name: AIProcess::ForEachEquippedItem  // src: GUESS (confidence: high) (walks the equipped forms and applies the magic check functor; called by CombatUtilities::IsActorUsingMagic)
// sub_14086d570: scan form entry array and update bit 30 flag on match
#include "types/AIProcess.h"
#include <stdint.h>
struct TESForm;

namespace {
// Struct_14086d570_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086d570_item {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0x182];
    unsigned char weaponType;  // 19D  src: GUESS (low)
};
static_assert(sizeof(Struct_14086d570_item) == 0x19E, "Struct_14086d570_item layout");
}

namespace {
// Struct_14086d570_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086d570_entries {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14086d570_entries) == 0x18, "Struct_14086d570_entries layout");
}

// HasActiveChildren
extern "C" bool CombatUtilities_IsOffensiveItem(TESForm* p);  // 14086b1b0

extern "C" void sub_14086d570(AIProcess* self /* src: GUESS (medium) */, unsigned int* flags /* src: GUESS (medium) */) {
    Struct_14086d570_entries* entries = (Struct_14086d570_entries*)&self->equippedForms;  // sub-array at +0xA0 (src: GUESS (low))
    if (!entries) return;
    unsigned int count = entries->count;  // entry count (src: GUESS (low))
    if (!count) return;
    char** cur = (char**)entries->entries;  // src: GUESS (medium)
    char** end = cur + 2ULL * count;  // one past last entry (src: GUESS (medium))
    if (cur == end) return;
    do {
        if (*cur && CombatUtilities_IsOffensiveItem((TESForm*)*cur)) {
            Struct_14086d570_item* item = (Struct_14086d570_item*)*cur;  // src: GUESS (medium)
            // item type byte selects which flag bit decides bit 30
            switch (item->formType) {
            case 0x16:
                if (*flags & 1)
                    *flags |= 0x40000000u;
                else
                    *flags &= 0xBFFFFFFFu;
                break;
            case 0x17: {
                unsigned int flagWord = *flags;  // src: GUESS (low)
                if ((flagWord >> 3) & 1)
                    *flags = flagWord | 0x40000000u;
                else
                    *flags = flagWord & 0xBFFFFFFFu;
                break;
            }
            case 0x29: {
                unsigned int flagWord = *flags;  // src: GUESS (low)
                if (((flagWord >> 2) & 1) && item->weaponType == 8)
                    *flags = flagWord | 0x40000000u;
                else
                    *flags = flagWord & 0xBFFFFFFFu;
                break;
            }
            case 0x77: {
                unsigned int flagWord = *flags;  // src: GUESS (low)
                if ((flagWord >> 1) & 1)
                    *flags = flagWord | 0x40000000u;
                else
                    *flags = flagWord & 0xBFFFFFFFu;
                break;
            }
            }
        }
        // stop early once bit 30 is set
        if (((*flags >> 30) & 1) != 0)
            break;
        cur += 2;
    } while (cur != end);
}
