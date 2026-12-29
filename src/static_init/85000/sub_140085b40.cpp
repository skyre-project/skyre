// name: Setting_iXPLevelKillCreatureVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2460 is the setting "iXPLevelKillCreatureVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2460[];
extern "C" void dtor_14178bed0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085b40() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillCreatureVeryEasy_Setting);
    crt_atexit(dtor_14178bed0);
}
