// name: Setting_bGamepadLookTimeNormalizeInputs_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b85d8 is the setting "bGamepadLookTimeNormalizeInputs:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420b85d8[];

extern "C" void sub_14179e570() {
    DestroySetting<IniSettings>(DAT_1420b85d8);
}
