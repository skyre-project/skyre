// name: IngredientItem::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
#include "types/IngredientItem.h"
extern "C" void MagicItem_InitItemImpl(char* self);  // 1401507d0
extern "C" void BGSDestructibleObjectForm_ResolveDestructionStages(char* self, char* form);  // 1401d2dc0
extern "C" void BGSPickupPutdownSounds_InitComponent(char* self, char* form);  // 1401db770
extern "C" void BGSEquipType_InitComponent(char* self, char* form);  // 1401d7240
extern "C" void TESModelTextureSwap_InitItem(char* self, char* owningFile);  // 1401ed110

// Flag-gated teardown of the object's four sub-members, then tail-call to sub_1401507d0; else returns flags>>3.
extern "C" long long sub_14014ee00(IngredientItem* self) {
    unsigned int f = self->formFlags;
    if ((f & 8) == 0) {
        BGSDestructibleObjectForm_ResolveDestructionStages((char*)&static_cast<BGSDestructibleObjectForm&>(*self), (char*)self);
        TESModelTextureSwap_InitItem((char*)&static_cast<TESModelTextureSwap&>(*self), (char*)self);
        BGSEquipType_InitComponent((char*)&static_cast<BGSEquipType&>(*self), (char*)self);
        BGSPickupPutdownSounds_InitComponent((char*)&static_cast<BGSPickupPutdownSounds&>(*self), (char*)self);
        return ((long long (*)(char*))MagicItem_InitItemImpl)((char*)self);
    }
    return (long long)(f >> 3);
}
