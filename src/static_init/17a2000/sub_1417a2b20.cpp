// name: Setting_fCombatSpeedValueRun_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b9f40 is the setting "fCombatSpeedValueRun")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b9f40[];

extern "C" void sub_1417a2b20() {
    DestroySetting<GameSettings>(fCombatSpeedValueRun_Setting);
}
