// name: Setting_fNonSpecularSparklesIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8908 is the setting "fNonSpecularSparklesIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8908[];

extern "C" void sub_1417c4890() {
    DestroySetting<IniSettings>(fNonSpecularSparklesIntensity_Display_Setting);
}
