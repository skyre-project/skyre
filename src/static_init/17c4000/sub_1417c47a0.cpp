// name: Setting_bUsePrecomputedNoise_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8968 is the setting "bUsePrecomputedNoise:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8968[];

extern "C" void sub_1417c47a0() {
    DestroySetting<IniSettings>(bUsePrecomputedNoise_Display_Setting);
}
