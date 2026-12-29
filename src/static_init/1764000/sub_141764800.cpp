// name: Setting_fCombatItemBuffTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4c50 is the setting "fCombatItemBuffTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4c50[];

extern "C" void sub_141764800() {
    DestroySetting<GameSettings>(fCombatItemBuffTimer_Setting);
}
