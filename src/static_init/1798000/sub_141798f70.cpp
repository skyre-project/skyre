// name: Setting_fHitEffectThresholdMod_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6a40 is the setting "fHitEffectThresholdMod:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6a40[];

extern "C" void sub_141798f70() {
    DestroySetting<IniSettings>(fHitEffectThresholdMod_Combat_Setting);
}
