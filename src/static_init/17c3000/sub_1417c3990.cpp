// name: Setting_fGlobalContrastBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7cd0 is the setting "fGlobalContrastBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7cd0[];

extern "C" void sub_1417c3990() {
    DestroySetting<IniSettings>(fGlobalContrastBoost_Display_Setting);
}
