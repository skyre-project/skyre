// name: IngredientItem::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14014f3b0: calls sub_1401e5700((TESForm*)a1, a2); if *(int*)(a2+0x1b) < 0, copies 4 bytes from a1+0x138 into a2 via sub_140639f00.
#include "types/TESForm.h"
#include "types/BGSSaveFormBuffer.h"
#include "types/IngredientItem.h"

extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00

extern "C" void sub_14014f3b0(IngredientItem* self, BGSSaveFormBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
  self->TESForm::SaveGame(apSaveGameBuffer);
  if (*(int*)&apSaveGameBuffer->headerChangeFlags < 0) {
    BGSSaveGameBuffer_SaveDataEndian((char*)apSaveGameBuffer, (char*)&self->gamedata, 4, 4, 0);
  }
}
