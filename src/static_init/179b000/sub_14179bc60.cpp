// name: Setting_fDDOFAngleThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7438 is the setting "fDDOFAngleThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b7438[];

extern "C" void sub_14179bc60() {
    DestroySetting<IniSettings>(DAT_1420b7438);
}
