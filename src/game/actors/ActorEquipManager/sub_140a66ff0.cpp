// name: ActorEquipManager::ClearEquipSlot  // src: GUESS (confidence: medium) (dispatches unequip by object type to EquipShout/EquipSpell helpers, zeroes the +0x30/+0x38 slot pair)
// sub_140a66ff0 -- dispatch a teardown request on the pair (+0x30,+0x38): object of type 'w' -> one
// helper; other object -> a helper taking the object's key; no object -> a helper with the raw handle.
// Clears both fields in every path.
#include "types/PlayerCharacter.h"
#include "types/TESForm.h"
#include "types/ActorEquipManager.h"
#include "types/SpellItem.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSEquipSlot;
struct SpellItem;
struct TESShout;

// Opaque_140a66ff0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a66ff0_key;

namespace {
// Struct_140a66ff0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a66ff0_self {
    unsigned char _pad_0[0x30];
    void* previousShout;                        // 30  src: GUESS (low)
    void* previousItem;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140a66ff0_self) == 0x40, "Struct_140a66ff0_self layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431a42f8;
extern "C" void ActorEquipManager_UnequipShout(void* a, Actor* b, void* c);  // 1406dce10
extern "C" void ActorEquipManager_EquipShout(void* a, Actor* b, TESShout* c);  // 1406dc5d0
extern "C" void ActorEquipManager_EquipSpell(void* a, Actor* b, SpellItem* c, const BGSEquipSlot* d);  // 1406dc4f0
extern "C" void* BGSEquipSlot_GetVoiceSlot();  // 14038fa60

extern "C" void sub_140a66ff0(Struct_140a66ff0_self* self) {
    TESForm* object = (TESForm*)self->previousItem;  // src: GUESS (medium)
    if (object != 0) {
        // type byte at +0x1a; 'w' selects the first helper
        if (object->formType == 'w') {
            ActorEquipManager_EquipShout(ActorEquipManager_pInstance, g_pPlayer, (TESShout*)object);
            self->previousShout = 0;
            self->previousItem = 0;
            return;
        }
        PlayerCharacter* contextB = g_pPlayer;  // src: GUESS (low)
        ActorEquipManager* contextA = (ActorEquipManager*)ActorEquipManager_pInstance;  // src: GUESS (low)
        Opaque_140a66ff0_key* key = (Opaque_140a66ff0_key*)BGSEquipSlot_GetVoiceSlot();  // src: GUESS (medium)
        ActorEquipManager_EquipSpell(contextA, contextB, (SpellItem*)self->previousItem, (const BGSEquipSlot*)key);
        self->previousShout = 0;
        self->previousItem = 0;
        return;
    }
    ActorEquipManager_UnequipShout(ActorEquipManager_pInstance, g_pPlayer, self->previousShout);
    self->previousShout = 0;
    self->previousItem = 0;
}
