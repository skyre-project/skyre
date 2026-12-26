// name: Setting_fHitEffectThresholdSevere_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a28 is the setting "fHitEffectThresholdSevere:Combat")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6a28[];

extern "C" void sub_141798fc0() {
    DestroySetting<IniSettings>(DAT_1420b6a28);
}
