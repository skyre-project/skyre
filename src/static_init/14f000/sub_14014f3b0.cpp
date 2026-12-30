// name: IngredientItem::SaveGame  // src: COMMONLIB (vtable slot 0xe: void SaveGame(BGSSaveFormBuffer* a_buf) override)
// sub_14014f3b0: calls sub_1401e5700((TESForm*)a1, a2); if *(int*)(a2+0x1b) < 0, copies 4 bytes from a1+0x138 into a2 via sub_140639f00.
#include "types/TESForm.h"
#include "types/IngredientItem.h"

namespace {
// Struct_14014f3b0_apSaveGameBuffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014f3b0_apSaveGameBuffer {
    unsigned char _pad_0[0x1B];
    unsigned char changeFlags[0x5];           // 1B  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14014f3b0_apSaveGameBuffer) == 0x20, "Struct_14014f3b0_apSaveGameBuffer layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(char* buf, const void* src, unsigned n, unsigned elementSize, unsigned flags);  // 140639f00

extern "C" void sub_14014f3b0(IngredientItem* self, Struct_14014f3b0_apSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) {
  self->TESForm::SaveGame((BGSSaveFormBuffer*)apSaveGameBuffer);
  if (*(int*)apSaveGameBuffer->changeFlags < 0) {
    BGSSaveGameBuffer_SaveDataEndian((char*)apSaveGameBuffer, (char*)&self->gamedata, 4, 4, 0);
  }
}
