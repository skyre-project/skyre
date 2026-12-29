// name: Setting_fVertErrorGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1df8 is the setting "fVertErrorGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1df8[];

extern "C" void sub_1417b4dd0() {
    DestroySetting<IniSettings>(fVertErrorGain_FootIK_Setting);
}
