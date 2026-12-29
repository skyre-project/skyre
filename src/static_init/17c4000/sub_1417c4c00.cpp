// name: Setting_fSparklesIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d88a8 is the setting "fSparklesIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d88a8[];

extern "C" void sub_1417c4c00() {
    DestroySetting<IniSettings>(fSparklesIntensity_Display_Setting);
}
