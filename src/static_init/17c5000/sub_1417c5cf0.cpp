// name: Setting_bDOFBilateralBlur_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f00 is the setting "bDOFBilateralBlur:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f00[];

extern "C" void sub_1417c5cf0() {
    DestroySetting<IniSettings>(bDOFBilateralBlur_Display_Setting);
}
