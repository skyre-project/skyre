#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_1405c7720_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c7720_param2;

// Opaque_1405c7720_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c7720_param3;

// Opaque_1405c7720_queried: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c7720_queried;
// sub_1405c7720  name: ActiveEffect::IsTargetExemptAndCacheId  // src: GUESS (confidence: low) (virtual +0x60 query, global compare with a settings flag, lazily cached id written to outId)
// sub_1405c7720: virtual-query test; caches a lazily-resolved id into *a4 when the object's query returns a non-matching type.
extern "C" void GetSetting_sMagicTelekinesisNoRecast_c79c0();  // 1405c79c0
extern "C" unsigned int MagicSystem_RegisterNoCastReason(void*);  // 140153890
extern "C" void* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" int DAT_1420b48e8;

// body: MUDCRAB (unmapped/support/FreeFunction_5c7720.cpp)
extern "C" char sub_1405c7720(float* self /* src: GUESS (medium) */, Opaque_1405c7720_param2* param2 /* src: GUESS (low) */, Opaque_1405c7720_param3* param3 /* src: GUESS (low) */, int* outId /* src: GUESS (medium) */) {
    bool waits = false;
    if (self) {
        waits = self[0x10] != 0.0f;
        if (!waits) {
            // virtual slot 0x60 / 8 = 12
            Opaque_1405c7720_queried* queried = (Opaque_1405c7720_queried*)(*(void* (**)(void*))(*(char**)self + 0x60))(self);  // src: GUESS (medium)
            if (queried) {
                waits = queried == TESObjectREFR_pPlayerRefr && !g_pPlayer->grabSpringsSize;
                if (!waits) {
                    // lazily resolve and cache the id once
                    if (g_ActiveEffect_IsTargetExemptAndCacheId_int == -1) {
                        g_ActiveEffect_IsTargetExemptAndCacheId_int = MagicSystem_RegisterNoCastReason((void*)GetSetting_sMagicTelekinesisNoRecast_c79c0);
                    }
                    *outId = g_ActiveEffect_IsTargetExemptAndCacheId_int;
                }
            }
        }
    }
    return waits;
}
