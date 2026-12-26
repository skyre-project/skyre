// name: Setting_fVisibleNavmeshMoveDist_Actor_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6ca8 is the setting "fVisibleNavmeshMoveDist:Actor")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6ca8[];

extern "C" void sub_141799470() {
    DestroySetting<IniSettings>(DAT_1420b6ca8);
}
