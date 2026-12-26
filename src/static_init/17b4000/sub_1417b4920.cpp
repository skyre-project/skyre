// name: Setting_fOnOffGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d08 is the setting "fOnOffGain:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1d08[];

extern "C" void sub_1417b4920() {
    DestroySetting<IniSettings>(DAT_1420d1d08);
}
