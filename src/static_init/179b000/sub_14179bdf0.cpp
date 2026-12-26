// name: Setting_fDDOFPositionThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7450 is the setting "fDDOFPositionThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7450[];

extern "C" void sub_14179bdf0() {
    DestroySetting<IniSettings>(DAT_1420b7450);
}
