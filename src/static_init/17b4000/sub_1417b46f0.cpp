// name: Setting_fGroundAscendingGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d20 is the setting "fGroundAscendingGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d20[];

extern "C" void sub_1417b46f0() {
    DestroySetting<IniSettings>(fGroundAscendingGain_FootIK_Setting);
}
