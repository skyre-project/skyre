// name: UI_Button3::UpdateState  // src: GUESS (confidence: medium) (toggles flags on +0xE0/+0xD0 sub-objects, updates child counter and float slots, per the UI_Button3 )
// UI_Button3 state update: toggles flags on +0xE0/+0xD0 objects and adjusts the child's float-array counter.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141613d90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613d90_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141613d90_unk00) == 0x30, "Struct_141613d90_unk00 layout");
}

namespace {
// Struct_141613d90_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613d90_obj {
    Struct_141613d90_unk00* vtbl;      // 00  src: GUESS (medium)
    char isEnabled;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141613d90_obj) == 0x10, "Struct_141613d90_obj layout");
}

namespace {
// Struct_141613d90_childObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613d90_childObj {
    unsigned char _pad_0[0x74];
    int arrBase;                          // 74  src: GUESS (low)
    int focusIndex;                          // 78  src: GUESS (medium)
    float rowHeight;                        // 7C  src: GUESS (low)
};
static_assert(sizeof(Struct_141613d90_childObj) == 0x80, "Struct_141613d90_childObj layout");
}

namespace {
// Struct_141613d90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613d90_self {
    unsigned char _pad_0[0x68];
    void* childObj;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x1];
    unsigned char unk71;  // 71
    unsigned char _pad_72[0xE];
    float scrollPosition;                        // 80  src: GUESS (medium)
    float scrollStart;                        // 84  src: GUESS (medium)
    float scrollTarget;                        // 88  src: GUESS (medium)
    int isAnimating;                          // 8C  src: GUESS (medium)
    int duration;                          // 90  src: GUESS (medium)
    unsigned char animationTime[0x8];           // 94  src: GUESS (low)
    unsigned char _pad_9C[0x34];
    Struct_141613d90_obj* nextButton;  // D0  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    Struct_141613d90_obj* previousButton;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_141613d90_self) == 0xE8, "Struct_141613d90_self layout");
}

extern "C" char DAT_141b59cc8[];
extern "C" unsigned long long SearchResultsPage_SetFocusIndex(void* childOwner /* src: GUESS (medium) */, void* valueSlot /* src: GUESS (medium) */, int arrayOffset /* src: GUESS (low) */);  // 141613100

extern "C" void** sub_141613d90(Struct_141613d90_self* self /* src: GUESS (high) */) {
    Struct_141613d90_obj* stateObjE0 = self->previousButton;  // src: GUESS (medium) (object at +0xE0)
    if ((void**)stateObjE0->vtbl == (void**)UI_Button3_vftable) {
        stateObjE0->isEnabled = 1;
    } else {
        (*(void (**)(void*, bool))(stateObjE0->vtbl)->unk28)(stateObjE0, true);
    }
    Struct_141613d90_childObj* childObj = (Struct_141613d90_childObj*)self->childObj;  // src: GUESS (medium) (object at +0x68)
    float* valueSlot = &self->scrollPosition;  // src: GUESS (medium) (float slot at +0x80)
    int elementCount = childObj->focusIndex;  // src: GUESS (medium) (element count)
    int nextIndex = elementCount - 1;  // src: GUESS (medium) (decremented count)
    if (nextIndex < 0) {
        float prevValue = *valueSlot;  // src: GUESS (low)
        int bits = 0x3E800000;  // src: GUESS (low) (float 0.25 bit pattern)
        float target = -((float)elementCount * childObj->rowHeight);  // src: GUESS (low)
        float newValue;  // src: GUESS (low)
        if (*valueSlot == target) {
            bits = 0;
            newValue = -((float)elementCount * childObj->rowHeight);
        } else {
            newValue = *valueSlot;
        }
        *valueSlot = newValue;
        (*(long long*)&self->animationTime) = 0;
        self->scrollStart = prevValue;
        self->scrollTarget = target;
        self->duration = bits;
        self->isAnimating = 1;
        goto L11;
    }
    if (nextIndex != elementCount) {
        int arrBase = childObj->arrBase;  // src: GUESS (medium) (array base)
        childObj->focusIndex = nextIndex;
        SearchResultsPage_SetFocusIndex(childObj, valueSlot, arrBase + 4 * nextIndex);
        elementCount = childObj->focusIndex;
    }
    if (!elementCount) goto L11;
    goto L14;
L11:
    if (!self->unk71) {
        Struct_141613d90_obj* obj = self->previousButton;  // src: GUESS (medium)
        if ((void**)obj->vtbl == (void**)UI_Button3_vftable)
            obj->isEnabled = 0;
        else
            (*(void (**)(void*, bool))(obj->vtbl)->unk28)(obj, false);
    }
L14:
    Struct_141613d90_obj* obj2 = self->nextButton;  // src: GUESS (medium) (object at +0xD0)
    void** vtbl = (void**)obj2->vtbl;  // src: GUESS (medium) (vtable pointer)
    if (vtbl == (void**)UI_Button3_vftable) {
        obj2->isEnabled = 1;
    } else {
        return ((void** (*)(void*, bool))vtbl[5])(obj2, true);
    }
    return vtbl;  // src: GUESS (low)
}
