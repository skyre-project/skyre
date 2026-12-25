// name: IngredientItem::~IngredientItem`adjustor{288}'  // src: COMMONLIB (vtable slot 0x0: ~TESValueForm() override)
// sub_14014fb10: adjustor{0x120} thunk to sub_14014fb70
#include "types/TESValueForm.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb10(TESValueForm* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0x120, flags);
}
