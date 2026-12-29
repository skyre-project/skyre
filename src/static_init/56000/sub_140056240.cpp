// name: Setting_sImpactParticleConcreteDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6738 is the setting "sImpactParticleConcreteDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6738[];
extern "C" void dtor_14176db30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056240() throw(...) {
    AddSetting<GameSettings>(sImpactParticleConcreteDefault_Setting);
    crt_atexit(dtor_14176db30);
}
