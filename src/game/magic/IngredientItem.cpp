// IngredientItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IngredientItem.h
#include "types/IngredientItem.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include <stdint.h>
#include "types/TESForm.h"
extern "C" float DAT_1420766f0;
extern "C" float DAT_142076700;
namespace {
// Struct_140464650_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140464650_unk00 {
    unsigned char _pad_0[0x138];
    unsigned short unk138;  // 138
};
}

// sub_14014f510  name: IngredientItem::GetSkillUseModifier  // src: FO4_PDB (order: between 14014f490 and 14014f530; position, no other candidate close, 1 direct neighbour paired; FO4 size 27, here 26)
// sub_14014f510: returns float global 0x1420766f0, or fallback 0x142076700 if -1.0f
// static
float IngredientItem::GetSkillUseModifier() {
    SKD_FN(14014f510);
    float result = IngredientItem_fSkillUseModifier;
    if (result == -1.0f)
        return fDefaultIngredientSkillUseModifier;
    return result;
}

// sub_14014f8a0  name: IngredientItem::InitChunk  // src: COMMONLIB (vtable slot 0x70: void InitChunk() override)
// sub_14014f8a0: byte-swaps the two 32-bit fields at +0x130 and +0x134
void IngredientItem::InitChunk() {
    SKD_FN(14014f8a0);
    unsigned long* p0 = reinterpret_cast<unsigned long*>(&this->data_130.costOverride);
    unsigned long* p1 = reinterpret_cast<unsigned long*>(&this->data_130.flags);
    *p0 = _byteswap_ulong(*p0);
    *p1 = _byteswap_ulong(*p1);
}

// sub_14014ef00  name: IngredientItem::SetIngredientEffectLearned  // src: FO4_PDB (order: between 14014ee70 and 14014ef30; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 36, here 29)
// sub_14014ef00: set flag bit at +0x138 and notify via vfunc +0x50
uint64_t IngredientItem::SetIngredientEffectLearned(int a2) {
    SKD_FN(14014ef00);
    void* a1 = (void*)this;
    ((Struct_140464650_unk00*)a1)->unk138 |= static_cast<uint16_t>(1 << a2);
    return ((unsigned long long (*)(void*, unsigned int))(*(const TESForm_vtbl**)a1)->AddChange)(a1, 0x80000000u);  // class: RECORDED (memory, call not seen)
}
