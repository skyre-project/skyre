// name: Setting_fGamepadHeadingSensitivity_Controls_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b8410 is the setting "fGamepadHeadingSensitivity:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b8410[];

extern "C" void sub_14179e9f0() {
    DestroySetting<IniPrefSettings>(fGamepadHeadingSensitivity_Controls_Setting);
}
