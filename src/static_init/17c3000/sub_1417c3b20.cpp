// name: Setting_fGlobalMapContrastBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d30 is the setting "fGlobalMapContrastBoost:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7d30[];

extern "C" void sub_1417c3b20() {
    DestroySetting<IniSettings>(DAT_1420d7d30);
}
