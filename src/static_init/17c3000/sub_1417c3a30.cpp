// name: Setting_fGlobalEyeAdaptStrengthScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d7d90 is the setting "fGlobalEyeAdaptStrengthScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d7d90[];

extern "C" void sub_1417c3a30() {
    DestroySetting<IniSettings>(fGlobalEyeAdaptStrengthScale_Display_Setting);
}
