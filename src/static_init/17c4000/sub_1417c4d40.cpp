// name: Setting_fSpecularSparklesIntensity_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8920 is the setting "fSpecularSparklesIntensity:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8920[];

extern "C" void sub_1417c4d40() {
    DestroySetting<IniSettings>(DAT_1420d8920);
}
