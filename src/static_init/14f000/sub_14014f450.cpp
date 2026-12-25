// name: IngredientItem::Revert  // src: COMMONLIB (vtable slot 0x12: void Revert(BGSLoadFormBuffer* a_buf) override)
// sub_14014f450: calls nullsub, zeroes this+0x138 when param+0x44 is negative
#include "types/BGSLoadFormBuffer.h"
#include "types/IngredientItem.h"
extern "C" void TESForm_Revert();  // 1401e5850

extern "C" __int64 sub_14014f450(IngredientItem* self, BGSLoadFormBuffer* apLoadGameBuffer /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    TESForm_Revert();
    if ((int)apLoadGameBuffer->oldChangeFlags < 0) {
        *(unsigned int *)((char *)(__int64)self + 0x138) = 0;
        return 0;
    }
    __int64 result;
    return result;
}
