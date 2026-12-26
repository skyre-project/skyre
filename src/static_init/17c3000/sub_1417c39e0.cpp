// name: Setting_fGlobalEyeAdaptSpeedScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d78 is the setting "fGlobalEyeAdaptSpeedScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7d78[];

extern "C" void sub_1417c39e0() {
    DestroySetting<IniSettings>(DAT_1420d7d78);
}
