// name: UI_bottomBar::SetButtonText  // src: GUESS (confidence: high) (finds the n-th button and calls UI_Button3::SetText; callers pass EnableMod, DisableMod, Unlike)
// sub_1415e5c60: resolve a child index via sub_1415e56b0, fetch the child widget (mpBoxSizer fast path indexes its vector at
// +0x58/+0x60, otherwise virtual +0xE0), then forward its first field plus the string a3 to sub_1415f2210.
// sub_1415e56b0 = I_bottomBar::FindNthVisibleChild (comment only)
#include "types/Struct_1415e56b0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415e5c60_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e5c60_child {
    void* unk00;  // 00
    unsigned char _pad_8[0x50];
    void* items;                        // 58  src: GUESS (low)
    void* itemsEnd;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e5c60_child) == 0x68, "Struct_1415e5c60_child layout");
}
extern "C" unsigned long long I_bottomBar_FindNthVisibleChild(Struct_1415e56b0* self, long long target, unsigned* outJ, int* outI);
// sub_1415f2210 = UI_Button3::SetText (comment only)
extern "C" unsigned long long UI_Button3_SetText(char* w, const char* text);  // 1415f2210
extern "C" char* DAT_141b5a398[];

extern "C" unsigned long long sub_1415e5c60(Struct_1415e56b0* self, s64 childIndex /* src: GUESS (low) */, const char* text /* src: GUESS (medium) */) {
    int childSlots[6];  // src: GUESS (low) out-array filled by sub_1415e56b0
    unsigned subIndex;  // src: GUESS (low) out value used as vector index
    unsigned long long status = I_bottomBar_FindNthVisibleChild(self, childIndex, &subIndex, childSlots);  // src: GUESS (medium)
    if ((char)status) {
        Struct_1415e5c60_child* child = (Struct_1415e5c60_child*)(((void**)self->sizers))[(unsigned)childSlots[0]];  // src: GUESS (medium)
        void** vtbl = (void**)child->unk00;  // src: GUESS (medium)
        char** (*getChild)(void*, unsigned) = (char** (*)(void*, unsigned))vtbl[0xE0 / 8];  // src: GUESS (medium)
        char** entry;  // src: GUESS (medium) child sub-entry pointer
        if (vtbl == (void**)Sizing_mpBoxSizer_vftable) {
            char** items = (char**)child->items;  // src: GUESS (medium)
            long long count = ((char**)child->itemsEnd - items);  // src: GUESS (medium)
            if ((unsigned long long)subIndex < (unsigned long long)count)
                entry = (char**)items[subIndex];
            else
                entry = 0;
        } else {
            entry = getChild(child, subIndex);
        }
        return UI_Button3_SetText(*entry, text);
    }
    return status;  // src: GUESS (low)
}
