// name: Setting_fGlobalMapContrastBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d30 is the setting "fGlobalMapContrastBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d30[];

extern "C" void sub_1417c3b20() {
    DestroySetting<IniSettings>(fGlobalMapContrastBoost_Display_Setting);
}
