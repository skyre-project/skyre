// name: CraftingSubMenus::SmithingMenu::SetSelectedItem  // src: EXE (FxDelegate callback "SetSelectedItem" registered by sub_14091e420, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140925440: gated UIMenuFocus update; clamps a double-derived index into v1[0x54] when v1[0x55]==-1.
#include "types/Struct_140925440.h"
#include "types/FxDelegateArgs.h"
#include "types/GFxValue.h"
#include "global_names.h"  // global names
extern "C" void CraftingSubMenus_SmithingMenu_SetChosenItem(char* self, unsigned idx);  // 140925f70
extern "C" void CraftingSubMenus_SmithingMenu_UpdateItemInfo(Struct_140925440* self);  // 140928b60
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" char DAT_141971dc0[];

extern "C" void sub_140925440(FxDelegateArgs* self) {
    if (self->_numArgs) {
        Struct_140925440* handler = (Struct_140925440*)self->_handler;
        double d = *(double*)&self->_args->Value;
        unsigned newIndex = (unsigned)(long long)d;
        if ((int)handler->unk154 == -1) {
            CraftingSubMenus_SmithingMenu_SetChosenItem((char*)handler, 0xFFFFFFFFu);
            unsigned unk150 = 0;
            if (newIndex < handler->unk110)
                unk150 = newIndex;
            handler->unk150 = unk150;
            CraftingSubMenus_SmithingMenu_UpdateItemInfo(handler);
        }
        UIUtils_PlayMenuSound_920a0(str_UIMenuFocus);
    }
}
