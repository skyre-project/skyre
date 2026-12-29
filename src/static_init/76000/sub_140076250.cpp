// name: Setting_sNoSleepTakingHealthDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af408 is the setting "sNoSleepTakingHealthDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af408[];
extern "C" void dtor_141782f30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076250() throw(...) {
    AddSetting<GameSettings>(sNoSleepTakingHealthDamage_Setting);
    crt_atexit(dtor_141782f30);
}
