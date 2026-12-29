// name: Setting_iPerkAttackDisarmChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a67f8 is the setting "iPerkAttackDisarmChance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a67f8[];
extern "C" void dtor_14176d400();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140055830() throw(...) {
    AddSetting<GameSettings>(iPerkAttackDisarmChance_Setting);
    crt_atexit(dtor_14176d400);
}
