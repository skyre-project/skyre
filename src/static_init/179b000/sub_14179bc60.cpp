// name: Setting_fDDOFAngleThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7438 is the setting "fDDOFAngleThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7438[];

extern "C" void sub_14179bc60() {
    DestroySetting<IniSettings>(fDDOFAngleThreshold_Display_Setting);
}
