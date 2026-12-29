// name: Setting_sImpactParticleWoodDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6750 is the setting "sImpactParticleWoodDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6750[];
extern "C" void dtor_14176dbd0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056320() throw(...) {
    AddSetting<GameSettings>(sImpactParticleWoodDefault_Setting);
    crt_atexit(dtor_14176dbd0);
}
