// name: LockpickingMenu::GetSkillUsage  // src: COMMUNITY (CrashLogger; the code agrees: returns fSkillUsageLockPick setting by lock level)
// sub_1404215f0: returns a float setting value indexed by 0..4, or 0.0f otherwise.
#include "global_names.h"  // global names

extern "C" float DAT_1420aa730;
extern "C" float DAT_1420aa748;
extern "C" float DAT_1420aa760;
extern "C" float DAT_1420aa778;
extern "C" float DAT_1420aa790;

extern "C" float sub_1404215f0(int idx) {
    switch (idx) {
    case 0:
        return fSkillUsageLockPickVeryEasy;
    case 1:
        return fSkillUsageLockPickEasy;
    case 2:
        return fSkillUsageLockPickAverage;
    case 3:
        return fSkillUsageLockPickHard;
    case 4:
        return fSkillUsageLockPickVeryHard;
    default:
        return 0.0f;
    }
}
