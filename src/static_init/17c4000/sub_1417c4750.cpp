// name: Setting_bToggleSparkles_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8878 is the setting "bToggleSparkles:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8878[];

extern "C" void sub_1417c4750() {
    DestroySetting<IniPrefSettings>(bToggleSparkles_Display_Setting);
}
