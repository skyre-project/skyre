// name: Setting_bDisableHighTreeShadow_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d67f0 is the setting "bDisableHighTreeShadow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d67f0[];

extern "C" void sub_1417c1030() {
    DestroySetting<IniSettings>(bDisableHighTreeShadow_Display_Setting);
}
