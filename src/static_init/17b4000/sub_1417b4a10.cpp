// name: Setting_fPelvisUpDownBias_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1dc8 is the setting "fPelvisUpDownBias:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1dc8[];

extern "C" void sub_1417b4a10() {
    DestroySetting<IniSettings>(fPelvisUpDownBias_FootIK_Setting);
}
