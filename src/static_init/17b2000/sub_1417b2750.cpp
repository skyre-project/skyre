// name: Setting_fDefault1stPersonFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9f0 is the setting "fDefault1stPersonFOV:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf9f0[];

extern "C" void sub_1417b2750() {
    DestroySetting<IniSettings>(DAT_1420cf9f0);
}
