// name: Setting_uIBLFBlurRadiusY_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d85e0 is the setting "uIBLFBlurRadiusY:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d85e0[];

extern "C" void sub_1417c4110() {
    DestroySetting<IniSettings>(uIBLFBlurRadiusY_Display_Setting);
}
