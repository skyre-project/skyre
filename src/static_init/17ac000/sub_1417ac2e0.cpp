// name: Setting_fMapLookGamepadSpeed_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc448 is the setting "fMapLookGamepadSpeed:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc448[];

extern "C" void sub_1417ac2e0() {
    DestroySetting<IniSettings>(fMapLookGamepadSpeed_MapMenu_Setting);
}
