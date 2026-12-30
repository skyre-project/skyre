// name: I_ScrollingList::SetItemComponentMode  // src: GUESS (confidence: medium) (indexes a child list and forwards flag to UI_Button3::SetComponentMode, with a vtable fallback)
// sub_141619ba0: dispatch flag to sub_1415f2070 via mpBoxSizer child list or vfunc +0xE0
#include "global_names.h"  // global names
struct UI_Button3;

namespace {
// Struct_141619ba0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141619ba0_unk00 {
    unsigned char _pad_0[0xE0];
    void* unkE0;  // E0
};
static_assert(sizeof(Struct_141619ba0_unk00) == 0xE8, "Struct_141619ba0_unk00 layout");
}

namespace {
struct Struct_141619ba0_obj;
}
namespace {
// Struct_141619ba0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141619ba0_child {
    Struct_141619ba0_obj* widget;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141619ba0_child) == 0x8, "Struct_141619ba0_child layout");
}

namespace {
// Struct_141619ba0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619ba0_obj {
    Struct_141619ba0_unk00* unk00;  // 00
    unsigned char _pad_8[0x50];
    unsigned long long childBegin;           // 58  src: GUESS (low)
    unsigned long long childEnd;           // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141619ba0_obj) == 0x68, "Struct_141619ba0_obj layout");
}
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" char DAT_141b5a398[];

extern "C" void sub_141619ba0(Struct_141619ba0_child* owner /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    Struct_141619ba0_obj* obj = owner->widget;  // src: GUESS (medium)
    void* vfn = obj->unk00->unkE0;  // src: GUESS (medium)
    // DAT_141b5a398 is the vtable address of the known list-owning class.
    if ((char*)obj->unk00 == Sizing_mpBoxSizer_vftable) {
        // Known vtable: walk the child list directly.
        unsigned long long childBegin = obj->childBegin;  // src: GUESS (medium)
        long long count = (long long)(obj->childEnd - childBegin) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)index < (unsigned long long)count) {
            Struct_141619ba0_child* child = (Struct_141619ba0_child*)*(char**)(childBegin + 8ull * index);  // src: GUESS (medium)
            UI_Button3_SetHighlighted((UI_Button3*)child->widget, flag);
        } else {
            // Out-of-range index: dereferences null, kept as-is.
            Struct_141619ba0_child* nullChild = 0;  // src: GUESS (low)
            UI_Button3_SetHighlighted((UI_Button3*)nullChild->widget, flag);
        }
    } else {
        // Other vtable: resolve the target through the virtual at +0xE0.
        Struct_141619ba0_child* result = (Struct_141619ba0_child*)((char** (*)(char*))vfn)((char*)obj);  // src: GUESS (medium)
        UI_Button3_SetHighlighted((UI_Button3*)result->widget, flag);
    }
}
