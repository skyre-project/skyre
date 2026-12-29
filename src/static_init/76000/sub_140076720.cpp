// name: Setting_sNoWaitTakingHealthDamage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af348 is the setting "sNoWaitTakingHealthDamage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af348[];
extern "C" void dtor_1417832a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076720() throw(...) {
    AddSetting<GameSettings>(sNoWaitTakingHealthDamage_Setting);
    crt_atexit(dtor_1417832a0);
}
