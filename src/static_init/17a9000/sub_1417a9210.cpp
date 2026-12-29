// name: Setting_fUIMistMenu_LogoOnscreenZoomThresholdNear_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb770 is the setting "fUIMistMenu_LogoOnscreenZoomThresholdNear:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb770[];

extern "C" void sub_1417a9210() {
    DestroySetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomThresholdNear_Interface_Setting);
}
