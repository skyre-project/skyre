// name: Setting_bDOFBilateralBlur_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f00 is the setting "bDOFBilateralBlur:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8f00[];

extern "C" void sub_1417c5cf0() {
    DestroySetting<IniSettings>(DAT_1420d8f00);
}
