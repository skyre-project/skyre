// name: Setting_fGlobalEyeAdaptStrengthScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d90 is the setting "fGlobalEyeAdaptStrengthScale:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7d90[];

extern "C" void sub_1417c3a30() {
    DestroySetting<IniSettings>(DAT_1420d7d90);
}
