// name: IngredientItem::~IngredientItem`adjustor{248}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_14014fb64: adjustor thunk (-0xF8) to deleting destructor sub_14014fb70
#include "types/BGSDestructibleObjectForm.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb64(BGSDestructibleObjectForm* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0xF8, flags);
}
