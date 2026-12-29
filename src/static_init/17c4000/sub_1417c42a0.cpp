// name: Setting_bScreenSpaceReflectionEnabled_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d86a8 is the setting "bScreenSpaceReflectionEnabled:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d86a8[];

extern "C" void sub_1417c42a0() {
    DestroySetting<IniPrefSettings>(bScreenSpaceReflectionEnabled_Display_Setting);
}
