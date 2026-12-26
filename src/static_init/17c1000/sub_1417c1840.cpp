// name: Setting_bEnableImprovedSnow_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6ce0 is the setting "bEnableImprovedSnow:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d6ce0[];

extern "C" void sub_1417c1840() {
    DestroySetting<IniPrefSettings>(DAT_1420d6ce0);
}
