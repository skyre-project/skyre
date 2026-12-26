// name: Setting_bDisablePlayerCollision_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7470 is the setting "bDisablePlayerCollision:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7470[];

extern "C" void sub_14179ade0() {
    DestroySetting<IniSettings>(DAT_1420b7470);
}
