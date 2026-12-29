// name: Setting_fDefaultFOV_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6b80 is the setting "fDefaultFOV:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6b80[];

extern "C" void sub_1417c1740() {
    DestroySetting<IniSettings>(fDefaultFOV_Display_Setting);
}
