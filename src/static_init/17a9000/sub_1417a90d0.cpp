// name: Setting_fUIMistMenu_LogoOnscreenPanThresholdY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb758 is the setting "fUIMistMenu_LogoOnscreenPanThresholdY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb758[];

extern "C" void sub_1417a90d0() {
    DestroySetting<IniSettings>(fUIMistMenu_LogoOnscreenPanThresholdY_Interface_Setting);
}
