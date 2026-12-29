// name: Setting_fDefault1stPersonFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9f0 is the setting "fDefault1stPersonFOV:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9f0[];

extern "C" void sub_1417b2750() {
    DestroySetting<IniSettings>(fDefault1stPersonFOV_Display_Setting);
}
