// name: ResolveTypedTarget  // src: GUESS (confidence: low) (checks type tags 0xE and 0xB on a2 to pick a resolver, else returns a1)
// sub_14161c4d0: dispatches to sub_1415f1da0 or sub_14161d150 based on type tags in a2, else returns a1.
#include "types/FilterSideBar.h"
struct UIButtonControl;

namespace {
// Struct_14161c4d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161c4d0_a2 {
    void* target;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC];
    int keyCode;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161c4d0_a2) == 0x18, "Struct_14161c4d0_a2 layout");
}

namespace {
// Struct_14161c4d0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161c4d0_v3 {
    unsigned char _pad_0[0x50];
    int kind;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    void* control;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161c4d0_v3) == 0x68, "Struct_14161c4d0_v3 layout");
}
extern "C" unsigned long long UI_Button3_Activate(UIButtonControl* self);  // 1415f1da0
extern "C" void* FilterSideBar_ApplySelectedSort(FilterSideBar* self);  // 14161d150

extern "C" void* sub_14161c4d0(FilterSideBar* filterSideBar, Struct_14161c4d0_a2* hit /* src: GUESS (medium) */) {
    Struct_14161c4d0_v3* unk00 = (Struct_14161c4d0_v3*)hit->target;
    if (unk00 && unk00->kind == 0xE)
        return (void*)UI_Button3_Activate((UIButtonControl*)unk00->control);
    if (hit->keyCode == 0xB)
        return FilterSideBar_ApplySelectedSort(filterSideBar);
    return filterSideBar;
}
