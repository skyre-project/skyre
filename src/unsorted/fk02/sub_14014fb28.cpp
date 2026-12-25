// name: IngredientItem::~IngredientItem`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14014fb28: adjustor thunk (-0x40) forwarding to sub_14014fb70
#include "types/BGSKeywordForm.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb28(BGSKeywordForm* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0x40, flags);
}
