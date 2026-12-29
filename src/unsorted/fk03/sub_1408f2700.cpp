// name: CombatAIFormulas::CalcRestoreRestrictTime  // src: GUESS (confidence: high) (returns the restrict-time setting for health, magicka or stamina to restore casters and potions)
// sub_1408f2700: returns float setting DAT_1420a2db8 (type 24) or DAT_1420a2dd0 (type 25), else 0.0f
#include "global_names.h"  // global names

extern "C" float DAT_1420a2db8;
extern "C" float DAT_1420a2dd0;

extern "C" float sub_1408f2700(int kind /* src: GUESS (low) */) {
    switch (kind) {
    case 24:
        return fCombatRestoreHealthRestrictTime;
    case 25:
        return fCombatRestoreMagickaRestrictTime;
    default:
        return 0.0f;
    }
}
