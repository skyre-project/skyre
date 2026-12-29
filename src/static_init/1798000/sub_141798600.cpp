// name: Setting_bPlayHitLocationIdles_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69e0 is the setting "bPlayHitLocationIdles:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b69e0[];

extern "C" void sub_141798600() {
    DestroySetting<IniSettings>(bPlayHitLocationIdles_Combat_Setting);
}
