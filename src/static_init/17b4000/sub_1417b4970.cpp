// name: Setting_fOriginalGroundHeightMS_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d98 is the setting "fOriginalGroundHeightMS:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1d98[];

extern "C" void sub_1417b4970() {
    DestroySetting<IniSettings>(DAT_1420d1d98);
}
