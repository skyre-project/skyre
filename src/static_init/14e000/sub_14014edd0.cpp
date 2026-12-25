// name: IngredientItem::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14014edd0 (SkyrimSE.exe 1.7.104.0): sub_140151700(self); tail-jump sub_1401e36b0(self)
#include "types/MagicItem.h"
#include "types/IngredientItem.h"
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0

extern "C" void sub_14014edd0(IngredientItem* self) {
    self->ClearEffects();
    TESForm_ClearData((void*)self);
}
