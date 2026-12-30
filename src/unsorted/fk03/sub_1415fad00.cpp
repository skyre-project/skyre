// name: fk03_DispatchByNodeType  // src: GUESS (confidence: low) (checks type fields 0x50 and 0x14 of a2, then forwards to one of two helpers)
// sub_1415fad00: conditionally dispatches to sub_1415f1da0 or sub_1415fb8b0 based on node type fields
#include <stdint.h>
#include "types/SideBar.h"
struct UIButtonControl;

namespace {
// Struct_1415fad00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fad00_a2 {
    void* target;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    int keyCode;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fad00_a2) == 0x18, "Struct_1415fad00_a2 layout");
}

namespace {
// Struct_1415fad00_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fad00_v3 {
    unsigned char _pad_0[0x50];
    int kind;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    void* control;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fad00_v3) == 0x68, "Struct_1415fad00_v3 layout");
}

extern "C" unsigned long long UI_Button3_Activate(UIButtonControl* self);  // 1415f1da0
extern "C" void SideBar_OpenSelectedCategory(SideBar* self);  // 1415fb8b0

extern "C" void sub_1415fad00(SideBar* sideBar, Struct_1415fad00_a2* hit /* src: GUESS (medium) */) {
    Struct_1415fad00_v3* unk00 = (Struct_1415fad00_v3*)hit->target;
    if (unk00 && unk00->kind == 0xE) {
        UI_Button3_Activate((UIButtonControl*)unk00->control);
        return;
    }
    if (hit->keyCode == 0xB) {
        SideBar_OpenSelectedCategory(sideBar);
    }
}
