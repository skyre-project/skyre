// name: ActorTimeDeltaChannel<Actor,float>::operator()  // src: LE_MAP (??R?$ActorTimeDeltaChannel@VActor@@M@@IAEXABVBSFixedStringCI@@ABVActor@@AAM@Z, matched by call graph: the one unmatched callee of a matched caller)
// sub_1407c7010: pick one of two float getters by comparing a4 to a global, scale by a constant, store to *a5, return a5.
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" float VATS_GetPlayerUpdateMult(char* self);  // 1408082d0
extern "C" float VATS_GetTargetUpdateMult(char* self);  // 1408083d0
extern "C" long long DAT_1431df300;
extern "C" char* DAT_1431a5720;
extern "C" float DAT_143275608;

extern "C" float* sub_1407c7010(char* arg1 /* src: GUESS (low) unused */, char* arg2 /* src: GUESS (low) unused */, char* arg3 /* src: GUESS (low) unused */, Actor* selector /* src: GUESS (low) */, float* out /* src: GUESS (medium) */) {
    float scale = appTimer_2;  // src: GUESS (medium) constant multiplier
    float value;  // src: GUESS (medium) result of the chosen getter
    // selector is compared against a global; the match picks the first getter
    if (((long long)selector) == TESObjectREFR_pPlayerRefr)
        value = VATS_GetPlayerUpdateMult(VATS_pInstance);
    else
        value = VATS_GetTargetUpdateMult(VATS_pInstance);
    *out = value * scale;
    return out;  // src: GUESS (low)
}
