// name: Setting_fAnkleOffset_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1db0 is the setting "fAnkleOffset:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1db0[];

extern "C" void sub_1417b4330() {
    DestroySetting<IniSettings>(fAnkleOffset_FootIK_Setting);
}
