// name: Setting_fUIMistMenu_LogoOnscreenPanThresholdX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb740 is the setting "fUIMistMenu_LogoOnscreenPanThresholdX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb740[];

extern "C" void sub_1417a9080() {
    DestroySetting<IniSettings>(fUIMistMenu_LogoOnscreenPanThresholdX_Interface_Setting);
}
