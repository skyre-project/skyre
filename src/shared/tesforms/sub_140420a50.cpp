// name: GetScaledFloatValue  // src: GUESS (confidence: low) (thin float thunk; multiplies a global scale constant by the forwarded result of sub_140420980)
// Forwards to sub_140420980 and returns DAT_1420aa460 * result (float scale thunk).
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names
extern "C" float GamePlayFormulas_GetMovementSpeedBase(long long self, float a2, long long a3, char applyScale);  // 140420980
extern "C" float DAT_1420aa460;

extern "C" float sub_140420a50(InventoryChanges* ctx /* src: GUESS (low) */, float value /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    float forwarded = GamePlayFormulas_GetMovementSpeedBase((long long)ctx, value, extra, flag);  // src: GUESS (medium)
    return fMoveSwimMult * forwarded;
}
