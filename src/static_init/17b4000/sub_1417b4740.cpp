// name: Setting_fGroundDescendingGain_FootIK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1d38 is the setting "fGroundDescendingGain:FootIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1d38[];

extern "C" void sub_1417b4740() {
    DestroySetting<IniSettings>(DAT_1420d1d38);
}
