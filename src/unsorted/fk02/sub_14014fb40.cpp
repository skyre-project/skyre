// name: IngredientItem::~IngredientItem`adjustor{200}'  // src: COMMONLIB (vtable slot 0x0: ~TESIcon() override)
// Adjustor thunk (-0xC8) to scalar deleting destructor sub_14014fb70.
#include "types/TESIcon.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb40(TESIcon* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0xC8, flags);
}
