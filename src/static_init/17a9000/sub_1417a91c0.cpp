// name: Setting_fUIMistMenu_LogoOnscreenZoomThresholdFar_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb788 is the setting "fUIMistMenu_LogoOnscreenZoomThresholdFar:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb788[];

extern "C" void sub_1417a91c0() {
    DestroySetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomThresholdFar_Interface_Setting);
}
