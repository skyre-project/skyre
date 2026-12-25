// name: IngredientItem::LoadGame  // src: COMMONLIB (vtable slot 0xf: void LoadGame(BGSLoadFormBuffer* a_buf) override)
#include "types/BGSLoadFormBuffer.h"
#include "types/TESForm.h"
#include "types/IngredientItem.h"

extern "C" void sub_14014f400(IngredientItem* a1, BGSLoadFormBuffer* apLoadGameBuffer /* src: FO4_PDB */ /* name src: FO4_PDB */) {
  a1->TESForm::LoadGame(apLoadGameBuffer);
  if ((int)apLoadGameBuffer->changeFlags < 0)
    apLoadGameBuffer->LoadDataEndian((char*)&a1->gamedata, 4);
}
