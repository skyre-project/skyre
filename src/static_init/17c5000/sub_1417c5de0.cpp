// name: Setting_fDynamicDOFFarBlur_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f90 is the setting "fDynamicDOFFarBlur:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f90[];

extern "C" void sub_1417c5de0() {
    DestroySetting<IniSettings>(fDynamicDOFFarBlur_Display_Setting);
}
