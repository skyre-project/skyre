// name: Setting_fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb7b8 is the setting "fUIMistMenu_LogoOnscreenZoomMaxFOV:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb7b8[];

extern "C" void sub_1417a9120() {
    DestroySetting<IniSettings>(fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface_Setting);
}
