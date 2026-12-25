// name: IngredientItem::~IngredientItem`adjustor{232}'  // src: COMMONLIB (vtable slot 0x0: ~BGSEquipType() override)
// Adjustor thunk subtracting 0xe8 from self and forwarding to sub_14014fb70.
#include "types/BGSEquipType.h"
extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb58(BGSEquipType* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0xe8, flags);
}
