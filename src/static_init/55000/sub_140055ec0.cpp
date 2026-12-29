// name: Setting_sBloodParticleDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a66a8 is the setting "sBloodParticleDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a66a8[];
extern "C" void dtor_14176d8b0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055ec0() throw(...) {
    AddSetting<GameSettings>(sBloodParticleDefault_Setting);
    crt_atexit(dtor_14176d8b0);
}
