// name: IngredientItem::~IngredientItem`adjustor{264}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPickupPutdownSounds() override)
// Adjustor thunk subtracting 0x108 from self and tail-calling sub_14014fb70.
#include "types/BGSPickupPutdownSounds.h"

extern "C" char* IngredientItem_dtor_4fb70(void* self, unsigned int flags) noexcept;  // 14014fb70

extern "C" char* sub_14014fb04(BGSPickupPutdownSounds* self, unsigned int flags) noexcept {
    return IngredientItem_dtor_4fb70((char*)self - 0x108, flags);
}
