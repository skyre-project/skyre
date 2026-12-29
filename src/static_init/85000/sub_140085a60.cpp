// name: Setting_iXPLevelKillCreatureEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2478 is the setting "iXPLevelKillCreatureEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2478[];
extern "C" void dtor_14178be30();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085a60() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillCreatureEasy_Setting);
    crt_atexit(dtor_14178be30);
}
