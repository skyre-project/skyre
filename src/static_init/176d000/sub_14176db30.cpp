// name: Setting_sImpactParticleConcreteDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6738 is the setting "sImpactParticleConcreteDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6738[];

extern "C" void sub_14176db30() {
    DestroySetting<GameSettings>(sImpactParticleConcreteDefault_Setting);
}
