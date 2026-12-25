// name: EnchantmentItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: virtual void InitItemImpl() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resolves cached form refs at +0xB0/+0xB8 via RTTI-checked lookup when flag bit 3 is clear; returns flags>>3 or last ref.
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/MagicItem.h"
#include "types/EnchantmentItem.h"
#include "global_names.h"  // global names
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void* obj, long from, void* to_from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc380[];
extern "C" char DAT_1420dc358[];

extern "C" unsigned long long sub_14014dc10(EnchantmentItem* self) {
  unsigned long long result = self->formFlags >> 3;
  if ((self->formFlags & 8) == 0) {
    self->MagicItem::InitItemImpl();
    void* baseEnchantment = self->data.baseEnchantment;
    unsigned uiID /* name src: FO4_PDB */ = (unsigned)(unsigned long long)baseEnchantment;
    if (uiID) {
      TESFile* file = (TESFile*)TESForm_GetFile((TESForm*)self, -1);
      TESForm_AddCompileIndex(&uiID, file);
      TESForm* byID = (TESForm*)TESForm_GetFormByNumericID(uiID);
      baseEnchantment = RTDynamicCast_a97da((void*)byID, 0, TESForm_TypeDescriptor, EnchantmentItem_TypeDescriptor, 0);
    }
    self->data.baseEnchantment = baseEnchantment;
    result = *(unsigned long long*)&self->data.wornRestrictions;
    uiID = (unsigned)result;
    if (uiID) {
      TESFile* file = (TESFile*)TESForm_GetFile((TESForm*)self, -1);
      TESForm_AddCompileIndex(&uiID, file);
      TESForm* byID = (TESForm*)TESForm_GetFormByNumericID(uiID);
      result = (unsigned long long)RTDynamicCast_a97da((void*)byID, 0, TESForm_TypeDescriptor, BGSListForm_TypeDescriptor, 0);
    }
    *(unsigned long long*)&self->data.wornRestrictions = result;
  }
  return result;
}
