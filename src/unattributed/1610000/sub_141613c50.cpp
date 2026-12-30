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
    Struct_141613c50_unk00* vtbl;      // 00  src: GUESS (medium)
    char isActive;                         // 08  src: GUESS (medium)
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
    Struct_141613c50_inner* resultsPage;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x10];
    unsigned char unk80[0x50];           // 80
    Struct_141613c50_flagHolder* uiObj;  // D0  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    Struct_141613c50_flagHolder* flagHolder;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141613c50_owner) == 0xE8, "Struct_141613c50_owner layout");
}

namespace {
// Struct_141613c50_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613c50_inner {
    unsigned char _pad_0[0x58];
    long long resultsBegin;                    // 58  src: GUESS (medium)
    long long resultsEnd;                    // 60  src: GUESS (medium)
    unsigned char _pad_68[0xC];
    int subIndex;                          // 74  src: GUESS (low)
    int index;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_141613c50_inner) == 0x80, "Struct_141613c50_inner layout");
}

extern "C" unsigned long long SearchResultsPage_SetFocusIndex(void* self, void* p, int idx);  // 141613100
extern "C" char DAT_141b59cc8[];

extern "C" void** sub_141613c50(Struct_141613c50_owner* owner /* src: GUESS (medium) */) {
    Struct_141613c50_inner* inner = owner->resultsPage;  // src: GUESS (medium) (owner slot 0xD holds the inner object)
    int oldSub = inner->subIndex;  // src: GUESS (medium) (saved sub-index)
    int subIdx = oldSub;  // src: GUESS (medium) (working copy of sub-index)
    int oldIdx = inner->index;  // src: GUESS (medium) (saved outer index)
    long long count = (inner->resultsEnd - inner->resultsBegin) >> 3;  // src: GUESS (medium) (element count from vector-like range)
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
        inner->index = newIdx;
        inner->subIndex = subIdx;
        // sub_141613100 is SearchResultsPage::SetFocusIndex (known name, comment only)
        SearchResultsPage_SetFocusIndex(inner, &owner->unk80, subIdx + 4 * newIdx);
        unsigned long long last = (unsigned long long)(((inner->resultsEnd - inner->resultsBegin) >> 3) - 1) >> 2;  // src: GUESS (medium) (last valid outer index)
        doBlock = ((float)last == (float)inner->index);
    }
    if (doBlock) {
        // Disable the UI flag object when the index is at its boundary.
        Struct_141613c50_flagHolder* uiObj = owner->uiObj;  // src: GUESS (medium) (UI_Button3 object)
        if (uiObj->vtbl == (void*)UI_Button3_vftable)
            uiObj->isActive = 0;
        else
            (*(void (**)(void*, bool))(uiObj->vtbl)->unk28)(uiObj, false);
    }
    Struct_141613c50_flagHolder* flagHolder = owner->flagHolder;  // src: GUESS (medium) (object whose flag is set at the end)
    void** vt = (void**)flagHolder->vtbl;  // src: GUESS (low) (vtable pointer)
    if (vt == (void**)UI_Button3_vftable) {
        flagHolder->isActive = 1;
        return vt;  // src: GUESS (low)
    }
    return ((void** (*)(void*, bool))vt[5])(flagHolder, true);
}
