// name: Setting_fCombatShoutReleaseTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3038 is the setting "fCombatShoutReleaseTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a3038[];

extern "C" void sub_1417603e0() {
    DestroySetting<GameSettings>(fCombatShoutReleaseTime_Setting);
}
