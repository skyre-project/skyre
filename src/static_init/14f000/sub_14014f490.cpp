// name: IngredientItem::GetSkillUsageData  // src: COMMONLIB (vtable slot 0x60: bool GetSkillUsageData(SkillUsageData& a_data) const override)
// sub_14014f490 (SkyrimSE.exe 1.7.104.0): if vcall[0x2e8](self) is false: set record kind 0x10, reset helper with a scale factor from DAT_1420766f0 (fallback DAT_142076700), return 1; else return 0
#include "types/MagicItem.h"
#include "types/IngredientItem.h"
#include "global_names.h"  // global names

namespace {
// Struct_14014f490_arData: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14014f490_arData {
    unsigned char _pad_0[0x8];
    int skill;                          // 08  src: GUESS (medium)
    float experience;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14014f490_arData) == 0x10, "Struct_14014f490_arData layout");
}

struct Opaque_14014f490_param_2;
namespace {
template <unsigned Off, typename R, typename... A> inline R vcall(void* o, A... a) {
    return reinterpret_cast<R (*)(void*, A...)>((*static_cast<void***>(o))[Off / 8])(o, a...);
}
}
extern "C" {
extern float DAT_1420766f0;
extern float DAT_142076700;
}

extern "C" unsigned long long sub_14014f490(IngredientItem* item /* src: GUESS (low) */, Opaque_14014f490_param_2* arData /* name src: FO4_PDB */) {
    char cVar1 = vcall<0x2e8, char>((void*)item);
    if (cVar1 != 0) return 0;
    ((Struct_14014f490_arData*)arData)->skill = 0x10;
    float fVar2 = IngredientItem_fSkillUseModifier;
    if (IngredientItem_fSkillUseModifier == -1.0f) fVar2 = fDefaultIngredientSkillUseModifier;
    float t = item->CalculateTotalGoldValue(0);
    ((Struct_14014f490_arData*)arData)->experience = t * fVar2;
    return 1;
}
