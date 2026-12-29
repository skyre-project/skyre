// name: MovementControllerNPC::GetSpeedRange  // src: GUESS (confidence: low) (two string-keyed float lookups from singleton offsets 0x5e0/0x5e8, outputs clamped against a limit)
// sub_140799230: two sub_1405481b0 lookups with a float clamp of *a3/*a4 against a2 - DAT_1420d4748.
#include "types/NiObjectNET.h"
#include "types/MovementWeightedPoseTrack.h"
#include "types/FixedStrings.h"
#include "global_names.h"  // global names
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" bool AnimationSystemUtils_GetEventTimeFromClipData(MovementWeightedPoseTrack* s, void* p2, float* out);  // 1405481b0
extern "C" float DAT_1420d4748;

extern "C" bool sub_140799230(MovementWeightedPoseTrack* key /* src: GUESS (low) */, float limit /* src: GUESS (low) */, float* outMin /* src: GUESS (medium) */, float* outMax /* src: GUESS (medium) */) {
    bool found = AnimationSystemUtils_GetEventTimeFromClipData(key, &FixedStrings_GetSingleton()->pathTweenerStart, outMin);  // src: GUESS (medium)
    if (!found)
        *outMin = 0.0f;
    found = AnimationSystemUtils_GetEventTimeFromClipData(key, &FixedStrings_GetSingleton()->pathTweenerEnd, outMax);  // src: GUESS (low)
    float value;  // src: GUESS (medium)
    if (found) {
        value = *outMax;
    } else {
        value = limit - fTweenerAnimDurationOffset_Pathfinding;
        *outMax = value;
    }
    if (value <= *outMin) {
        *outMin = 0.0f;
        *outMax = limit - fTweenerAnimDurationOffset_Pathfinding;
    }
    return found;  // src: GUESS (low)
}
