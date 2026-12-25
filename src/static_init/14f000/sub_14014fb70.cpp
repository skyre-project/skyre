// name: IngredientItem::~IngredientItem  // src: COMMONLIB (vtable slot 0x0: ~IngredientItem() override)
// sub_14014fb70 -- IngredientItem scalar deleting destructor (sized delete 0x140 when flags&1).
#include "types/MagicItem.h"
#include "types/IngredientItem.h"
#include <stddef.h>
#include <stdint.h>

extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e22d0[];
extern "C" char vtbl_1417e2660[];
extern "C" char vtbl_1417e2698[];
extern "C" char vtbl_1417e26d0[];
extern "C" char vtbl_1417e2710[];
extern "C" char vtbl_1417e2750[];
extern "C" char vtbl_1417e2778[];
extern "C" char vtbl_1417e27b0[];
extern "C" char vtbl_1417e27d8[];
extern "C" char vtbl_1417e2800[];

extern "C" void* BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c

extern "C" char* sub_14014fb70(IngredientItem* self, unsigned int flags) noexcept {
    (*(void**)self) = vtbl_1417e22d0;
    *(void**)&static_cast<TESFullName&>(*self) = vtbl_1417e2660;
    *(void**)&static_cast<BGSKeywordForm&>(*self) = vtbl_1417e2698;
    *(void**)&static_cast<TESModelTextureSwap&>(*self) = vtbl_1417e26d0;
    *(void**)&static_cast<TESIcon&>(*self) = vtbl_1417e2710;
    *(void**)&static_cast<TESWeightForm&>(*self) = vtbl_1417e2750;
    *(void**)&static_cast<BGSEquipType&>(*self) = vtbl_1417e2778;
    *(void**)&static_cast<BGSDestructibleObjectForm&>(*self) = vtbl_1417e27b0;
    *(void**)&static_cast<BGSPickupPutdownSounds&>(*self) = vtbl_1417e27d8;
    *(void**)&static_cast<TESValueForm&>(*self) = vtbl_1417e2800;

    self->ClearEffects();
    TESForm_ClearData((char*)self);
    BaseFormComponent_dtor_f34a0((void**)&static_cast<TESValueForm&>(*self));
    BaseFormComponent_dtor_db6d0((void**)&static_cast<BGSPickupPutdownSounds&>(*self));
    BGSDestructibleObjectForm_dtor_d26f0((void**)&static_cast<BGSDestructibleObjectForm&>(*self));
    *(void**)&static_cast<BGSEquipType&>(*self) = vtbl_1417df548;
    BaseFormComponent_dtor_f3720((void**)&static_cast<TESWeightForm&>(*self));
    TESTexture_dtor_f2a20((void**)&static_cast<TESIcon&>(*self));
    BGSModelMaterialSwap_dtor((void**)&static_cast<TESModelTextureSwap&>(*self));
    self->MagicItem::Destruct();

    if (flags & 1) {
        operator_delete_sized((char*)self, 0x140);
    }
    return (char*)self;
}
