// name: Setting_sDismemberParticleDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a66c0 is the setting "sDismemberParticleDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a66c0[];
extern "C" void dtor_14176da90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140056160() throw(...) {
    AddSetting<GameSettings>(sDismemberParticleDefault_Setting);
    crt_atexit(dtor_14176da90);
}
