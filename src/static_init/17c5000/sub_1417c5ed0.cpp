// name: Setting_fDynamicDOFNearBlur_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8f78 is the setting "fDynamicDOFNearBlur:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8f78[];

extern "C" void sub_1417c5ed0() {
    DestroySetting<IniSettings>(fDynamicDOFNearBlur_Display_Setting);
}
