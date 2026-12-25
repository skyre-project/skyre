// name: MenuGridPaging::AdvanceSelection  // src: GUESS (confidence: low) (packs a 4-wide outer/sub index, clamps it to the element count, calls sub_141613100, then toggles UI)
// Clamp/advance a 2-level index in inner object, call sub_141613100 on change, then toggle UI_Button3 flags.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141613c50_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613c50_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141613c50_unk00) == 0x30, "Struct_141613c50_unk00 layout");
}

namespace {
// Struct_141613c50_flagHolder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613c50_flagHolder {
    Struct_141613c50_unk00* unk00;      // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141613c50_flagHolder) == 0x10, "Struct_141613c50_flagHolder layout");
}

namespace {
struct Struct_141613c50_inner;
}
namespace {
// Struct_141613c50_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613c50_owner {
    unsigned char _pad_0[0x68];
    Struct_141613c50_inner* unk68;  // 68
    unsigned char _pad_70[0x10];
    unsigned char unk80[0x50];           // 80
    Struct_141613c50_flagHolder* unkD0;  // D0
    unsigned char _pad_D8[0x8];
    Struct_141613c50_flagHolder* unkE0;  // E0
};
static_assert(sizeof(Struct_141613c50_owner) == 0xE8, "Struct_141613c50_owner layout");
}

namespace {
// Struct_141613c50_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613c50_inner {
    unsigned char _pad_0[0x58];
    long long unk58;                    // 58
    long long unk60;                    // 60
    unsigned char _pad_68[0xC];
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_141613c50_inner) == 0x80, "Struct_141613c50_inner layout");
}

extern "C" unsigned long long SearchResultsPage_SetFocusIndex(void* self, void* p, int idx);  // 141613100
extern "C" char DAT_141b59cc8[];

extern "C" void** sub_141613c50(Struct_141613c50_owner* owner /* src: GUESS (medium) */) {
    Struct_141613c50_inner* inner = owner->unk68;  // src: GUESS (medium) (owner slot 0xD holds the inner object)
    int oldSub = inner->unk74;  // src: GUESS (medium) (saved sub-index)
    int subIdx = oldSub;  // src: GUESS (medium) (working copy of sub-index)
    int oldIdx = inner->unk78;  // src: GUESS (medium) (saved outer index)
    long long count = (inner->unk60 - inner->unk58) >> 3;  // src: GUESS (medium) (element count from vector-like range)
    int newIdx = oldIdx + 1;  // src: GUESS (medium) (candidate outer index)
    if ((float)(oldSub + 4 * (oldIdx + 1)) >= (float)(int)count) {
        int total = count;  // src: GUESS (medium) (element count as int)
        int rem = total % 4;  // src: GUESS (medium) (remainder within last block)
        if (newIdx >= total / 4) {
            if (rem) {
                newIdx = total / 4;
                subIdx = rem - 1;
            } else {
                newIdx = total / 4 - 1;
            }
        }
    }
    bool doBlock = (newIdx == oldIdx && subIdx == oldSub);  // src: GUESS (medium) (true when the index did not move)
    if (!doBlock) {
        inner->unk78 = newIdx;
        inner->unk74 = subIdx;
        // sub_141613100 is SearchResultsPage::SetFocusIndex (known name, comment only)
        SearchResultsPage_SetFocusIndex(inner, &owner->unk80, subIdx + 4 * newIdx);
        unsigned long long last = (unsigned long long)(((inner->unk60 - inner->unk58) >> 3) - 1) >> 2;  // src: GUESS (medium) (last valid outer index)
        doBlock = ((float)last == (float)inner->unk78);
    }
    if (doBlock) {
        // Disable the UI flag object when the index is at its boundary.
        Struct_141613c50_flagHolder* uiObj = owner->unkD0;  // src: GUESS (medium) (UI_Button3 object)
        if (uiObj->unk00 == (void*)UI_Button3_vftable)
            uiObj->unk08 = 0;
        else
            (*(void (**)(void*, bool))(uiObj->unk00)->unk28)(uiObj, false);
    }
    Struct_141613c50_flagHolder* flagHolder = owner->unkE0;  // src: GUESS (medium) (object whose flag is set at the end)
    void** vt = (void**)flagHolder->unk00;  // src: GUESS (low) (vtable pointer)
    if (vt == (void**)UI_Button3_vftable) {
        flagHolder->unk08 = 1;
        return vt;  // src: GUESS (low)
    }
    return ((void** (*)(void*, bool))vt[5])(flagHolder, true);
}
