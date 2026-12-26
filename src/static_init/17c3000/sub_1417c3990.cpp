// name: Setting_fGlobalContrastBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7cd0 is the setting "fGlobalContrastBoost:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7cd0[];

extern "C" void sub_1417c3990() {
    DestroySetting<IniSettings>(DAT_1420d7cd0);
}
