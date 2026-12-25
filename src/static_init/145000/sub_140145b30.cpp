// name: AlchemyItem::ClearData  // src: COMMONLIB (vtable slot 0x5: virtual void ClearData() override)
// sub_140145b30 (SkyrimSE.exe 1.7.104.0): sub_140151700(self); tail-jump sub_1401e36b0(self)
#include "types/MagicItem.h"
#include "types/AlchemyItem.h"
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0

extern "C" void sub_140145b30(AlchemyItem* self) {
    self->ClearEffects();
    TESForm_ClearData((void*)self);
}
