// name: Setting_fNotVisibleNavmeshMoveDist_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6c90 is the setting "fNotVisibleNavmeshMoveDist:Actor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6c90[];

extern "C" void sub_1417991f0() {
    DestroySetting<IniSettings>(fNotVisibleNavmeshMoveDist_Actor_Setting);
}
