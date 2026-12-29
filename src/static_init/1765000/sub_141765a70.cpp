// name: Setting_fCombatYieldTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5148 is the setting "fCombatYieldTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5148[];

extern "C" void sub_141765a70() {
    DestroySetting<GameSettings>(fCombatYieldTime_Setting);
}
