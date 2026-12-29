// name: Setting_fShadowSparkleIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8980 is the setting "fShadowSparkleIntensity:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8980[];

extern "C" void sub_1417c4a70() {
    DestroySetting<IniSettings>(fShadowSparkleIntensity_Display_Setting);
}
