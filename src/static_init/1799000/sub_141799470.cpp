// name: Setting_fVisibleNavmeshMoveDist_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ca8 is the setting "fVisibleNavmeshMoveDist:Actor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6ca8[];

extern "C" void sub_141799470() {
    DestroySetting<IniSettings>(fVisibleNavmeshMoveDist_Actor_Setting);
}
