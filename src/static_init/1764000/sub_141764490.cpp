// name: Setting_fCombatGrenadeBounceTimeMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7cb0 is the setting "fCombatGrenadeBounceTimeMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7cb0[];

extern "C" void sub_141764490() {
    DestroySetting<GameSettings>(fCombatGrenadeBounceTimeMax_Setting);
}
