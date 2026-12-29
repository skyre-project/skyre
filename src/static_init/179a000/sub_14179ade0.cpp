// name: Setting_bDisablePlayerCollision_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7470 is the setting "bDisablePlayerCollision:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7470[];

extern "C" void sub_14179ade0() {
    DestroySetting<IniSettings>(bDisablePlayerCollision_HAVOK_Setting);
}
