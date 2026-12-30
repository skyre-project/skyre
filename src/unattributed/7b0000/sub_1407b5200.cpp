// name: IsEquipEntryValidForPlayerState  // src: GUESS (confidence: low) (checks entry+0x28 mode against player's left/right spell and weapon-hand state; returns true for mod)
// sub_1407b5200: checks whether an action/equip entry matches the player's current weapon/mount state
#include "types/LookHandler.h"
#include "types/Actor.h"
#include "types/MagicCaster.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;
struct ActorState;
struct MagicCaster;
struct TESForm;

namespace {
// Struct_1407b5200_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407b5200_entry {
    unsigned char _pad_0[0x28];
    unsigned int sixaxisID;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b5200_entry) == 0x2C, "Struct_1407b5200_entry layout");
}

extern "C" bool MagicItem_CanCastUnderwater(void* self);  // 1401502e0
extern "C" int BGSEquipType_GetEquipTypeID(TESForm* p);  // 1401d74a0
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530
extern "C" unsigned long long AIProcess_GetEquippedRightHand(AIProcess* a);  // 1406eb4b0
extern "C" bool LookHandler_CanAimCurrentSpell(LookHandler* unused, int a2);  // 1407b4490

extern "C" MagicCaster* Actor_GetMagicCasterAt(Actor* self, int hand);  // 1406d4d20
extern "C" bool Actor_GetIsDualCasting(Actor* self);  // 1406d6b30

extern "C" bool DAT_1420b88b0;
extern "C" bool DAT_1420b88c8;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

namespace {
__forceinline bool CheckHandWeapon(int hand /* src: GUESS (medium) */) {
    char* handEntry = (char*)Actor_GetMagicCasterAt(g_pPlayer, hand);  // src: GUESS (medium)
    if (!handEntry)
        return false;
    void* obj = *(void**)(handEntry + 0x28);  // src: GUESS (medium)
    if (!obj)
        return false;
    int kind = (*(int (**)(void*))(*(char**)obj + 0x2b8))(obj);  // src: GUESS (medium)
    if (!*(void**)(handEntry + 0x28) || !kind)
        return false;
    if (ActorState_DoGetMoveModeBits((ActorState*)((char*)g_pPlayer + 0xc0), (char*)0x400))
        return MagicItem_CanCastUnderwater(*(void**)(handEntry + 0x28));
    return true;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1407b5200(LookHandler* self /* src: GUESS (medium) */, Struct_1407b5200_entry* entry /* src: GUESS (medium) */) {
    if (!entry)
        return false;

    bool canUseWeaponMode = bEnableSixaxisBowAiming_Controls;  // src: GUESS (low)
    bool isMagicAimingEnabled = bEnableSixaxisMagicAiming_Controls;  // src: GUESS (low)
    if (!canUseWeaponMode && !isMagicAimingEnabled)
        return false;

    if (entry->sixaxisID > 1u) {
        if (canUseWeaponMode) {
            unsigned long long handle = AIProcess_GetEquippedRightHand(g_pPlayer->currentProcess);  // src: GUESS (low)
            int16_t state = BGSEquipType_GetEquipTypeID((TESForm*)handle);  // src: GUESS (low)
            if (state == 7 || state == 12)
                return entry->sixaxisID == 3;
            isMagicAimingEnabled = bEnableSixaxisMagicAiming_Controls;
        }

        bool result = false;  // src: GUESS (medium)
        if (isMagicAimingEnabled) {
            int cachedKind = self->activeSixaxisID;  // src: GUESS (low)
            if (cachedKind != -1 && self->sixaxisSampleCount >= self->minSixaxisSampleCount &&
                LookHandler_CanAimCurrentSpell(self, cachedKind != 2)) {
                return entry->sixaxisID == (uint32_t)self->activeSixaxisID;
            }

            if (Actor_GetIsDualCasting(g_pPlayer)) {
                result = (entry->sixaxisID == 3);
            } else if (CheckHandWeapon(0) && CheckHandWeapon(1)) {
                result = (entry->sixaxisID == 3);
            } else {
                MagicCaster* leftCaster = Actor_GetMagicCasterAt(g_pPlayer, 0);  // src: GUESS (medium)
                MagicCaster* rightCaster = Actor_GetMagicCasterAt(g_pPlayer, 1);  // src: GUESS (medium)
                bool hasRightSpell = false;  // src: GUESS (medium)
                if (rightCaster && rightCaster->currentSpell) {
                    hasRightSpell = true;
                    result = (entry->sixaxisID == 3);
                    if (result)
                        return result;
                }
                if (leftCaster && leftCaster->currentSpell) {
                    result = (entry->sixaxisID == 2);
                } else if (!hasRightSpell) {
                    Actor* player = g_pPlayer;  // src: GUESS (medium)
                    if (player->selectedSpells[1]) {
                        result = (entry->sixaxisID == 3);
                    } else if (player->selectedSpells[0]) {
                        result = (entry->sixaxisID == 2);
                    }
                }
            }
        }
        return result;
    }
    return true;
}
