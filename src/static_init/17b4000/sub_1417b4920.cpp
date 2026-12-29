// name: Setting_fOnOffGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d08 is the setting "fOnOffGain:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1d08[];

extern "C" void sub_1417b4920() {
    DestroySetting<IniSettings>(fOnOffGain_FootIK_Setting);
}
