// name: Setting_bUseThreadedParticleSystem_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5bd0 is the setting "bUseThreadedParticleSystem:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5bd0[];

extern "C" void sub_1417956a0() {
    DestroySetting<IniSettings>(bUseThreadedParticleSystem_General_Setting);
}
