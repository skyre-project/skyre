// name: Setting_sDismemberRobotParticleDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a66d8 is the setting "sDismemberRobotParticleDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a66d8[];
extern "C" void dtor_14176dae0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400561d0() throw(...) {
    AddSetting<GameSettings>(sDismemberRobotParticleDefault_Setting);
    crt_atexit(dtor_14176dae0);
}
