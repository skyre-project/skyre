// name: Setting_fControllerTetherLen_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1e28 is the setting "fControllerTetherLen:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1e28[];

extern "C" void sub_1417b43d0() {
    DestroySetting<IniSettings>(fControllerTetherLen_FootIK_Setting);
}
