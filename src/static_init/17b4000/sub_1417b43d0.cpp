// name: Setting_fControllerTetherLen_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e28 is the setting "fControllerTetherLen:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1e28[];

extern "C" void sub_1417b43d0() {
    DestroySetting<IniSettings>(DAT_1420d1e28);
}
