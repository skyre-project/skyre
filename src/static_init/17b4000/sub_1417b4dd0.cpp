// name: Setting_fVertErrorGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1df8 is the setting "fVertErrorGain:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1df8[];

extern "C" void sub_1417b4dd0() {
    DestroySetting<IniSettings>(DAT_1420d1df8);
}
