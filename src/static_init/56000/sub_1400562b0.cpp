// name: Setting_sImpactParticleMetalDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6720 is the setting "sImpactParticleMetalDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6720[];
extern "C" void dtor_14176db80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400562b0() throw(...) {
    AddSetting<GameSettings>(sImpactParticleMetalDefault_Setting);
    crt_atexit(dtor_14176db80);
}
