// name: Setting_bLowHealthIModEnabled_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7640 is the setting "bLowHealthIModEnabled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7640[];

extern "C" void sub_14179b010() {
    DestroySetting<IniSettings>(bLowHealthIModEnabled_Display_Setting);
}
