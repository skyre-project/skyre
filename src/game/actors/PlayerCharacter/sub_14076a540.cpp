// name: PlayerCharacter::CheckSpellCastAllowed  // src: GUESS (confidence: low) (tests two BGSListForm exclusions, spell type and delivery, then caches an id; returns 0 on pass, cal)
// sub_14076a540: checks global-gated lookups on object a1 and, on the success path, stores a cached id into *a3.
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/MagicItem.h"
#include "global_names.h"  // global names
struct Actor;
struct BGSListForm;
struct TESForm;
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_1420b7700;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned int BGSListForm_GetItemIndex(BGSListForm* self, const TESForm* e);  // 140320140
extern "C" bool Actor_IsOnFlyingMount(Actor* self);  // 1406abb10
extern "C" unsigned int MagicSystem_RegisterNoCastReason(void* p);  // 140153890
extern "C" void* GetSetting_sTESVDLC2FlyingDragonNoCastMessage;

extern "C" char sub_14076a540(MagicItem* spell /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */, int* outId /* src: GUESS (medium) */) {
    if (!Actor_IsOnFlyingMount((Actor*)g_pPlayer))
        return 1;
    TESForm* lookupA = BGSDefaultObjectManager_GetDefaultObject(0x15e);  // src: GUESS (medium)
    if (!lookupA || (int)BGSListForm_GetItemIndex((BGSListForm*)lookupA, (const TESForm*)spell) < 0) {
        TESForm* lookupB = BGSDefaultObjectManager_GetDefaultObject(0x15f);  // src: GUESS (medium)
        if (lookupB && (int)BGSListForm_GetItemIndex((BGSListForm*)lookupB, (const TESForm*)spell) >= 0)
            return 0;
        int spellType = ((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetSpellType)(spell);  // src: GUESS (medium)
        if ((!spellType || (spellType > 1 && (spellType <= 3 || (unsigned)(spellType - 0xb) <= 2))) && ((unsigned (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)(spell) != 2) {
            if (outId) {
                int cachedId = g_PlayerCharacter_TryActivateShout_int;  // src: GUESS (medium)
                if (cachedId == -1) {
                    cachedId = MagicSystem_RegisterNoCastReason(GetSetting_sTESVDLC2FlyingDragonNoCastMessage);
                    g_PlayerCharacter_TryActivateShout_int = cachedId;
                }
                *outId = cachedId;
            }
            return 0;
        }
    }
    return 1;
}
