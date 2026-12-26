// name: Setting_f1stPersonFarDepthRangeControlDriven_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d0388 is the setting "f1stPersonFarDepthRangeControlDriven:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d0388[];

extern "C" void sub_1417b30c0() {
    DestroySetting<IniSettings>(DAT_1420d0388);
}
