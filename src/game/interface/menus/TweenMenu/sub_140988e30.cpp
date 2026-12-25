// name: TweenMenu::CanOpenMenu  // src: GUESS (confidence: low) (pure boolean gate over several global-state checks in a TweenMenu-folder helper, no side effects)
// sub_140988e30: returns true if the gated global state checks pass (sub_14075e150, sub_1405503f0, sub_1408f9500).
#include "types/PlayerCamera.h"
#include "global_names.h"  // global names
extern "C" char DAT_1431a5720[];
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" int DAT_143230774;
extern "C" char DAT_1431df410[];
extern "C" char DAT_1431a5478[];

extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(void* s, void* key);  // 1405503f0
struct PlayerCamera;
extern "C" unsigned char sub_14075e150(PlayerCharacter* a);

extern "C" bool sub_140988e30() {
    bool result = false;
    if (*(int*)(*(char**)VATS_pInstance + 0x20) == 0 && sub_14075e150(g_pPlayer)) {
        int key = hPlayer;  // src: GUESS (low) passed by address to sub_1405503f0
        if (!BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(*(char**)BGSSynchronizedAnimationManager_pInstance, &key) && *(char**)(*(char**)PlayerCamera_pInstance + 0x28) != *(char**)(*(char**)PlayerCamera_pInstance + 0xf8) && !((PlayerCamera*)*(char**)PlayerCamera_pInstance)->IsInFurnitureMode()) {
            return true;
        }
    }
    return result;
}
