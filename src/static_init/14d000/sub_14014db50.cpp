// name: EnchantmentItem::EnchantmentItem  // src: GUESS (confidence: medium) (writes three vtable pointers at +0/+0x30/+0x40 then calls a base init, looks like a constructor)
// sub_14014db50: set EnchantmentItem vptrs (+0,+0x30,+0x40), call sub_140151700, tail-call sub_1401500c0.
#include "types/MagicItem.h"
#include "types/EnchantmentItem.h"
extern "C" char DAT_1417e1aa0[];
extern "C" char DAT_1417e1e30[];
extern "C" char DAT_1417e1e68[];

extern "C" void sub_14014db50(EnchantmentItem* self) {
  try {
    *(void**)self = DAT_1417e1aa0;
    *(void**)&static_cast<TESFullName&>(*self) = DAT_1417e1e30;
    *(void**)&static_cast<BGSKeywordForm&>(*self) = DAT_1417e1e68;
    self->ClearEffects();
  } catch (...) {
    throw;
  }
  self->Destruct();
}
