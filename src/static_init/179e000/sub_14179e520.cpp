// name: Setting_bGamepadLookApplySnapToAxis_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b8590 is the setting "bGamepadLookApplySnapToAxis:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b8590[];

extern "C" void sub_14179e520() {
    DestroySetting<IniSettings>(DAT_1420b8590);
}
