// name: Setting_bFootPlacementOn_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d80 is the setting "bFootPlacementOn:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1d80[];

extern "C" void sub_1417b4010() {
    DestroySetting<IniSettings>(DAT_1420d1d80);
}
