// name: Setting_bEnableGestureDualSwing_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8950 is the setting "bEnableGestureDualSwing:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8950[];

extern "C" void sub_14179e2a0() {
    DestroySetting<IniSettings>(DAT_1420b8950);
}
