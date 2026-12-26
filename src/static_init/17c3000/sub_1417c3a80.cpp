// name: Setting_fGlobalMapBloomThresholdBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d18 is the setting "fGlobalMapBloomThresholdBoost:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7d18[];

extern "C" void sub_1417c3a80() {
    DestroySetting<IniSettings>(DAT_1420d7d18);
}
