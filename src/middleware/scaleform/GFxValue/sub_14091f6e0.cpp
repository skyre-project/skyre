// name: CraftingSubMenus::SmithingMenu::ChooseItem  // src: EXE (FxDelegate callback "ChooseItem" registered by sub_14091e420, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14091f6e0: if a1->+0x30 set, select index from double and call UISelectOn helper.
#include "types/GFxValue.h"
#include "types/FxDelegateArgs.h"
#include "types/CraftingSubMenus__SmithingMenu.h"

// CraftingSubMenus::SmithingMenu in sub_14091f6e0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void CraftingSubMenus_SmithingMenu_SetChosenItem(char* self, unsigned idx);  // 140925f70
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0

extern "C" void sub_14091f6e0(FxDelegateArgs* self) {
    if ((int)self->_numArgs != 0) {
        GFxValue* firstArg = self->_args;
        CraftingSubMenus__SmithingMenu* handler = (CraftingSubMenus__SmithingMenu*)self->_handler;
        unsigned unk10 = (unsigned)(long long)*(double*)&firstArg->Value;
        if (unk10 == handler->selectedIndex)
            unk10 = 0xFFFFFFFFu;
        CraftingSubMenus_SmithingMenu_SetChosenItem((char*)handler, unk10);
        UIUtils_PlayMenuSound_920a0("UISelectOn");
    }
}
