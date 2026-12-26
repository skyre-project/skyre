// name: Setting_bPlayHitLocationIdles_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b69e0 is the setting "bPlayHitLocationIdles:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b69e0[];

extern "C" void sub_141798600() {
    DestroySetting<IniSettings>(DAT_1420b69e0);
}
