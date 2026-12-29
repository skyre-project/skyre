// name: Actor_GetFlagGatedScaledFloat  // src: GUESS (confidence: low) (two global flag bytes gate returning a float constant or a called value times a constant; no class c)
// sub_1407628a0: returns flag-gated float constant, or sub_1407627f0() * constant
#include "global_names.h"  // global names
extern "C" float GetFlyingMountSpeedMult();  // 1407627f0
extern "C" char DAT_143244a80[];
extern "C" char DAT_1420b7520[];
extern "C" char DAT_1420b7538[];

extern "C" float sub_1407628a0() {
    float result;  // left uninitialised: the fall-through path returns it unset
    if (g_PlayerCharacter_UpdatePlayerActions_flag[0]) {
        if (g_PlayerCharacter_UpdatePlayerActions_flag[3]) {
            return *(float*)fPlayerFlyingMountFastBaseTargetSpeed_GENERAL;
        } else {
            float scale = *(float*)fPlayerFlyingMountBaseTargetSpeed_GENERAL;  // src: GUESS (low)
            return GetFlyingMountSpeedMult() * scale;
        }
    }
    return result;
}
