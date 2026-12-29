// name: Setting_fCombatPathingCurvedPathSmoothingMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3ce0 is the setting "fCombatPathingCurvedPathSmoothingMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3ce0[];

extern "C" void sub_14175ec20() {
    DestroySetting<GameSettings>(fCombatPathingCurvedPathSmoothingMult_Setting);
}
