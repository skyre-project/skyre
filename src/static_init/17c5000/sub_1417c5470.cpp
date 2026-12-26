// name: Setting_fTAAEffectThreshold_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8cb0 is the setting "fTAAEffectThreshold:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8cb0[];

extern "C" void sub_1417c5470() {
    DestroySetting<IniSettings>(DAT_1420d8cb0);
}
