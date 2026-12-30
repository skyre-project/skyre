// name: I_detailsPage::SetSelectedItemByName  // src: GUESS (confidence: low) (mode-0 branch builds a name string, looks up an object by it, then sets a button's component mode an)
// sub_1415c9cc0: when a4==0, resolve name into temp BSStr, look up object, set flags, call helpers.
#include "types/Struct_1415c9cc0.h"
#include "types/Struct_1415cad60.h"
#include <string.h>
#include "global_names.h"  // global names
struct UI_Button3;

namespace {
// Struct_1415c9cc0_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c9cc0_unk70 {
    unsigned char _pad_0[0x8];
    char* secondButton;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c9cc0_unk70) == 0x10, "Struct_1415c9cc0_unk70 layout");
}

namespace {
// Struct_1415c9cc0_self: the part of an object this function uses; src: SHAPE (a view, passed to methods of UI_detailsPage, field names from there)
struct Struct_1415c9cc0_self {
    unsigned char _pad_0[0x68];
    char* cached;                        // 68  src: GUESS (low)
    char* buttons;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c9cc0_self) == 0x78, "Struct_1415c9cc0_self layout");
}

// Opaque_1415c9cc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9cc0_ctx;
struct BSStr;
namespace {
struct Tmp {
    long long p;
    int n;
};
}
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" unsigned long long FindMarketplaceItem_e2cc0(void* self);  // 1415e2cc0
extern "C" void UI_detailsPage_OnItemChanged(void* detailsPage /* src: GUESS (low) */, void* item /* src: GUESS (low) */);  // 1415c9d80
extern "C" void UI_Button3_SetHighlighted(UI_Button3* button /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 1415f2070: UI_Button3::SetComponentMode
extern "C" void UI_detailsPage_SetItem(void* detailsPage /* src: GUESS (low) */, void* item /* src: GUESS (low) */);  // 1415cad60: UI_detailsPage::SetItem

extern "C" void sub_1415c9cc0(Struct_1415c9cc0_self* self /* src: GUESS (medium) */, Opaque_1415c9cc0_ctx* ctx /* src: GUESS (low) */, char**** nameSrc /* src: GUESS (low) */, int mode /* src: GUESS (low) */) {
    if (!mode) {
        Tmp nameBuf;  // src: GUESS (medium)
        nameBuf.p = 0;
        nameBuf.n = 0;
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (***nameSrc)
            name = ***nameSrc;
        BSString_Set_0d710(&nameBuf, name, 0);
        Struct_1415cad60* found = (Struct_1415cad60*)FindMarketplaceItem_e2cc0(&nameBuf);  // src: GUESS (medium)
        if (found) {
            UI_detailsPage_OnItemChanged(self, found);
            UI_Button3_SetHighlighted((UI_Button3*)((Struct_1415c9cc0_unk70*)self->buttons)->secondButton, 1);
            Struct_1415c9cc0* cached = (Struct_1415c9cc0*)self->cached;  // src: GUESS (medium)
            ((char*)self)[0x20a] = 1;
            if (cached) {
                cached->unkDF = 0;
                UI_detailsPage_SetItem(self, cached);
            } else {
                ((char*)found)[0xdf] = 0;
                UI_detailsPage_SetItem(self, found);
            }
        }
    }
}
