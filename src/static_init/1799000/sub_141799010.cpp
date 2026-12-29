// name: Setting_fHitVectorDelay_Combat_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6920 is the setting "fHitVectorDelay:Combat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6920[];

extern "C" void sub_141799010() {
    DestroySetting<IniSettings>(fHitVectorDelay_Combat_Setting);
}
