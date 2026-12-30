// name: I_bottomBar::ResetButtonComponentModes  // src: GUESS (confidence: medium) (iterates sizer items, calls UI_Button3::SetComponentModeobj,0 on type-1 children; callers are HitTes)
#include "types/UI_bottomBar.h"
#include "types/UI_Button3.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e4f90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e4f90_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e4f90_unk00) == 0xE8, "Struct_1415e4f90_unk00 layout");
}

namespace {
// Struct_1415e4f90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4f90_self {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x8];
    unsigned int unk88;  // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415e4f90_self) == 0x90, "Struct_1415e4f90_self layout");
}

namespace {
// Struct_1415e4f90_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e4f90_item {
    Struct_1415e4f90_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* items;                        // 58  src: GUESS (low)
    long long itemsEnd;                    // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e4f90_item) == 0x68, "Struct_1415e4f90_item layout");
}
// UI_Button3::SetComponentMode
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" char DAT_141b5a398[];

// Iterates sizer items of self and calls sub_1415f2070 on children with type==1.
extern "C" void sub_1415e4f90(UI_bottomBar* self /* src: GUESS (medium) */) {
    for (unsigned sizerIdx = 0; sizerIdx < self->sizers.size; sizerIdx++) {  // src: GUESS (medium)
        for (unsigned childIdx = 0;
             childIdx < (unsigned)((*(long long*)(((char**)self->sizers.data)[(size_t)sizerIdx] + 0x60) - *(long long*)(((char**)self->sizers.data)[(size_t)sizerIdx] + 0x58)) >> 3);
             childIdx++) {
            Struct_1415e4f90_item* item = (Struct_1415e4f90_item*)((char**)self->sizers.data)[(size_t)sizerIdx];  // src: GUESS (medium)
            char* child;  // src: GUESS (medium)
            if (item->vtbl == (void*)Sizing_mpBoxSizer_vftable) {
                // Native container: index into the item array directly, null when out of range.
                char* items = (char*)item->items;  // src: GUESS (medium)
                if (childIdx < (unsigned long long)((item->itemsEnd - (long long)items) >> 3))
                    child = *(char**)(items + (size_t)childIdx * 8);
                else
                    child = 0;
            } else {
                // Foreign item: fetch child through virtual slot 0xE0.
                child = (*(char* (**)(char*, unsigned))(item->vtbl)->unkE0)((char*)item, childIdx);
            }
            if (child) {
                UI_Button3* obj = (UI_Button3*)(*(char**)child);  // src: GUESS (medium)
                if (obj) {
                    if (obj->unk50 == 1)
                        UI_Button3_SetHighlighted(obj, 0);
                }
            }
        }
    }
}
