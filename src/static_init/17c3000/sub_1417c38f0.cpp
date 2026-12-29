// name: Setting_fGlobalBloomThresholdBoost_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d00 is the setting "fGlobalBloomThresholdBoost:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d00[];

extern "C" void sub_1417c38f0() {
    DestroySetting<IniSettings>(fGlobalBloomThresholdBoost_Display_Setting);
}
