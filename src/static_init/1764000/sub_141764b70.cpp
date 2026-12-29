// name: Setting_fCombatMissileStickDepth_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4aa0 is the setting "fCombatMissileStickDepth")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4aa0[];

extern "C" void sub_141764b70() {
    DestroySetting<GameSettings>(fCombatMissileStickDepth_Setting);
}
