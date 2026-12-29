// name: Setting_bUseThreadedParticleSystem_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5bd0 is the setting "bUseThreadedParticleSystem:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5bd0[];
extern "C" void dtor_1417956a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14009c460() throw(...) {
    AddSetting<IniSettings>(bUseThreadedParticleSystem_General_Setting);
    crt_atexit(dtor_1417956a0);
}
