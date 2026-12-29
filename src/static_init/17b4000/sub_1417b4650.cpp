// name: Setting_fFootPlantedGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d68 is the setting "fFootPlantedGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d68[];

extern "C" void sub_1417b4650() {
    DestroySetting<IniSettings>(fFootPlantedGain_FootIK_Setting);
}
