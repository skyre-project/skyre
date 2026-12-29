// name: Setting_iAllowRechargeDuringCombat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af648 is the setting "iAllowRechargeDuringCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af648[];

extern "C" void sub_14177b460() {
    DestroySetting<GameSettings>(iAllowRechargeDuringCombat_Setting);
}
