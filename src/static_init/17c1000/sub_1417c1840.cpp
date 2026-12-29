// name: Setting_bEnableImprovedSnow_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6ce0 is the setting "bEnableImprovedSnow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6ce0[];

extern "C" void sub_1417c1840() {
    DestroySetting<IniPrefSettings>(bEnableImprovedSnow_Display_Setting);
}
