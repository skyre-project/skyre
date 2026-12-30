// name: AlchemyItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: virtual void InitItemImpl() override)
// sub_140145b60: conditional refresh of a1 subobjects and cached form pointers at +0x140/+0x150 (skipped when bit 3 of +0x10 is set).
#include "types/TESForm.h"
#include "types/TESFile.h"
#include "types/MagicItem.h"
#include "types/AlchemyItem.h"
#include "global_names.h"  // global names
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110
extern "C" void BGSPickupPutdownSounds_InitComponent(char* self, char* form);  // 1401db770
extern "C" void BGSEquipType_InitComponent(char* self, char* form);  // 1401d7240
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" long long BGSAudio_GetSoundDescriptor_59a10(unsigned key);  // 140559a10
extern "C" void* RTDynamicCast_a97da(void* obj, long off, char* from, char* to, int flag);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dba18[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140145b60(AlchemyItem* self) {
  unsigned flags = self->formFlags;
  long long result = flags >> 3;
  if (((unsigned char)(flags >> 3) & 1) == 0) {
    BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*self), (char*)self);
    TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*self), (char*)self);
    self->MagicItem::InitItemImpl();
    BGSPickupPutdownSounds_InitComponent((char*)&static_cast<BGSPickupPutdownSounds&>(*self), (char*)self);
    BGSEquipType_InitComponent((char*)&static_cast<BGSEquipType&>(*self), (char*)self);
    long long addictionForm = *(long long*)&self->data_138.addictionItem;
    unsigned uitempID /* name src: FO4_PDB */ = (unsigned)addictionForm;
    if (uitempID) {
      TESFile* addictionFile = (TESFile*)TESForm_GetFile((TESForm*)self, -1);
      TESForm_AddCompileIndex(&uitempID, addictionFile);
      TESForm* inptr = (TESForm*)TESForm_GetFormByNumericID(uitempID);
      addictionForm = (long long)RTDynamicCast_a97da((void*)inptr, 0, TESForm_TypeDescriptor, SpellItem_TypeDescriptor, 0);
    }
    *(long long*)&self->data_138.addictionItem = addictionForm;
    result = *(long long*)&self->data_138.consumptionSound;
    uitempID = (unsigned)result;
    if (uitempID) {
      TESFile* consumeFile = (TESFile*)TESForm_GetFile((TESForm*)self, -1);
      TESForm_AddCompileIndex(&uitempID, consumeFile);
      result = BGSAudio_GetSoundDescriptor_59a10(uitempID);
    }
    *(long long*)&self->data_138.consumptionSound = result;
  }
  return result;
}
