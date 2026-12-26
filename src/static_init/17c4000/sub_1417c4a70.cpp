// name: Setting_fShadowSparkleIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8980 is the setting "fShadowSparkleIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8980[];

extern "C" void sub_1417c4a70() {
    DestroySetting<IniSettings>(DAT_1420d8980);
}
