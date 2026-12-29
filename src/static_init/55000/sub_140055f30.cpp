// name: Setting_sBloodParticleMeleeDefault_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6708 is the setting "sBloodParticleMeleeDefault")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6708[];
extern "C" void dtor_14176d900();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055f30() throw(...) {
    AddSetting<GameSettings>(sBloodParticleMeleeDefault_Setting);
    crt_atexit(dtor_14176d900);
}
