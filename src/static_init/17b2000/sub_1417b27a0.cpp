// name: Setting_fDefaultWorldFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9d8 is the setting "fDefaultWorldFOV:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9d8[];

extern "C" void sub_1417b27a0() {
    DestroySetting<IniSettings>(fDefaultWorldFOV_Display_Setting);
}
