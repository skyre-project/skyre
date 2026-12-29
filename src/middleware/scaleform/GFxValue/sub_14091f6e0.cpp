// name: CraftingSubMenus::SmithingMenu::ChooseItem  // src: EXE (FxDelegate callback "ChooseItem" registered by sub_14091e420, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14091f6e0: if a1->+0x30 set, select index from double and call UISelectOn helper.
#include "types/GFxValue.h"
#include "types/FxDelegateArgs.h"

namespace {
// Struct_14091f6e0_v2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of CraftingSubMenus::SmithingMenu, field names from there)
struct Struct_14091f6e0_v2 {
    unsigned char _pad_0[0x154];
    unsigned int selectedIndex;  // 154
};
static_assert(sizeof(Struct_14091f6e0_v2) == 0x158, "Struct_14091f6e0_v2 layout");
}
extern "C" void CraftingSubMenus_SmithingMenu_SetChosenItem(char* self, unsigned idx);  // 140925f70
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0

extern "C" void sub_14091f6e0(FxDelegateArgs* self) {
    if ((int)self->_numArgs != 0) {
        GFxValue* firstArg = self->_args;
        Struct_14091f6e0_v2* handler = (Struct_14091f6e0_v2*)self->_handler;
        unsigned unk10 = (unsigned)(long long)*(double*)&firstArg->Value;
        if (unk10 == handler->selectedIndex)
            unk10 = 0xFFFFFFFFu;
        CraftingSubMenus_SmithingMenu_SetChosenItem((char*)handler, unk10);
        UIUtils_PlayMenuSound_920a0("UISelectOn");
    }
}
