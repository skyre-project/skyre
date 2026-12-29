// name: Setting_sBloodParticleDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66a8 is the setting "sBloodParticleDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a66a8[];

extern "C" void sub_14176d8b0() {
    DestroySetting<GameSettings>(sBloodParticleDefault_Setting);
}
