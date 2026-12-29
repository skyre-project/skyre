// name: EnchantmentItem::EnchantmentItem  // src: GUESS (confidence: medium) (writes three vtable pointers at +0/+0x30/+0x40 then calls a base init, looks like a constructor)
// sub_14014db50: set EnchantmentItem vptrs (+0,+0x30,+0x40), call sub_140151700, tail-call sub_1401500c0.
#include "types/MagicItem.h"
#include "types/EnchantmentItem.h"
#include "global_names.h"
extern "C" char DAT_1417e1aa0[];
extern "C" char DAT_1417e1e30[];
extern "C" char DAT_1417e1e68[];

extern "C" void sub_14014db50(EnchantmentItem* self) {
  try {
    *(void**)self = EnchantmentItem_vftable;
    *(void**)&static_cast<TESFullName&>(*self) = EnchantmentItem_vftable_30;
    *(void**)&static_cast<BGSKeywordForm&>(*self) = EnchantmentItem_vftable_40;
    self->ClearEffects();
  } catch (...) {
    throw;
  }
  self->Destruct();
}
