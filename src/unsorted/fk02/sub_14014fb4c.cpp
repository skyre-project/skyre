// name: IngredientItem::~IngredientItem`adjustor{216}'  // src: COMMONLIB (vtable slot 0x0: ~TESWeightForm() override)
// Adjustor thunk (-0xD8) to sub_14014fb70
#include "types/TESWeightForm.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb4c(TESWeightForm* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0xD8, flags);
}
