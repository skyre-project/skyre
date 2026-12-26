// name: Setting_fPelvisOffsetDamping_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1de0 is the setting "fPelvisOffsetDamping:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1de0[];

extern "C" void sub_1417b49c0() {
    DestroySetting<IniSettings>(DAT_1420d1de0);
}
