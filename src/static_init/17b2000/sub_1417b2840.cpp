// name: Setting_fNearDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf9a8 is the setting "fNearDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf9a8[];

extern "C" void sub_1417b2840() {
    DestroySetting<IniSettings>(fNearDistance_Display_Setting);
}
