// name: IngredientItem::~IngredientItem`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: ~TESModelTextureSwap() override)
// sub_14014fb34: adjustor thunk (-0x90) forwarding to sub_14014fb70
#include "types/TESModelTextureSwap.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb34(TESModelTextureSwap* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0x90, flags);
}
