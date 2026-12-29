// name: Setting_fCombatBlockTimeMid_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a78 is the setting "fCombatBlockTimeMid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a1a78[];

extern "C" void sub_141759cc0() {
    DestroySetting<GameSettings>(fCombatBlockTimeMid_Setting);
}
