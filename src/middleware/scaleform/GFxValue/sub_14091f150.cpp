// name: CraftingSubMenus::AlchemyMenu::ChooseItem  // src: EXE (FxDelegate callback "ChooseItem" registered by sub_14091dba0, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14091f150: if count(+0x30)!=0 and idx=(int)double(+0x28->+0x10) < obj->+0x110, call sub_1409254b0(obj,idx), sub_1409278f0(obj), then tail-call sub_140918ac0(obj, obj+0x100, 0).
#include "types/Struct_1409254b0.h"
#include "types/FxDelegateArgs.h"
#include "types/GFxValue.h"
extern "C" void CraftingSubMenus_AlchemyMenu_ToggleIngredient(Struct_1409254b0* self, unsigned int idx);
extern "C" void CraftingSubMenus_AlchemyMenu_UpdatePotion(void* self);  // 1409278f0
extern "C" void CraftingSubMenus_AlchemyMenu_UpdateEntryList(void* self, void* arg, int flag);  // 140918ac0

extern "C" void sub_14091f150(FxDelegateArgs* self) {
    if (self->_numArgs) {
        Struct_1409254b0* handler = (Struct_1409254b0*)self->_handler;
        unsigned int innerIndex = (unsigned int)(long long)*(double*)&self->_args->Value;
        if (innerIndex < handler->ingredientCount) {
            CraftingSubMenus_AlchemyMenu_ToggleIngredient(handler, innerIndex);
            CraftingSubMenus_AlchemyMenu_UpdatePotion(handler);
            CraftingSubMenus_AlchemyMenu_UpdateEntryList(handler, &handler->ingredients, 0);
        }
    }
}
