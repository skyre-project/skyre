// name: Setting_fNear1stPersonDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9c0 is the setting "fNear1stPersonDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9c0[];

extern "C" void sub_1417b27f0() {
    DestroySetting<IniSettings>(fNear1stPersonDistance_Display_Setting);
}
