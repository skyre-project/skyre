// name: MagicTarget::TryGetCachedId  // src: GUESS (confidence: low) (early-outs on float at +0x40, virtual call +0x60 result, lazily caches a looked-up id into *outId)
// sub_1405e63e0: cached-id lookup via vtable +0x60; returns 1 on early-out, else stores cached id into *outId.
#include "types/Actor.h"
#include "types/SpellItem.h"
#include "types/ActorMagicCaster.h"
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void* sub_1405e69c0_dummy_unused;
extern "C" void GetSetting_sMagicTelekinesisNoRecast_e69c0();  // 1405e69c0
extern "C" unsigned int MagicSystem_RegisterNoCastReason(void* fn);  // 140153890
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" int DAT_1420b49e8;

extern "C" char sub_1405e63e0(ActorMagicCaster* self /* src: GUESS (medium) */, SpellItem* a2, s64 a3, int* outId /* src: GUESS (medium) */) {
    if (self) {
        // Early-out when the float at +0x40 is nonzero.
        if (self->nextTargetUpdate != 0.0f)
            return 1;
        Actor* candidate = self->GetCasterAsActor();  // src: GUESS (medium)
        if (candidate) {
            if (((void*)candidate) == TESObjectREFR_pPlayerRefr && g_pPlayer->grabSpringCount == 0)
                return 1;
            int cachedId = g_MagicTarget_TryGetCachedId_int;  // src: GUESS (medium)
            if (g_MagicTarget_TryGetCachedId_int == -1) {
                // Id not yet resolved; look it up once and cache it.
                cachedId = MagicSystem_RegisterNoCastReason((void*)GetSetting_sMagicTelekinesisNoRecast_e69c0);
                g_MagicTarget_TryGetCachedId_int = cachedId;
            }
            *outId = cachedId;
        }
    }
    return 0;
}
