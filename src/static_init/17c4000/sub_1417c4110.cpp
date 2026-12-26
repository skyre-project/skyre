// name: Setting_uIBLFBlurRadiusY_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85e0 is the setting "uIBLFBlurRadiusY:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d85e0[];

extern "C" void sub_1417c4110() {
    DestroySetting<IniSettings>(DAT_1420d85e0);
}
