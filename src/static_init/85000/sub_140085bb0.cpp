// name: Setting_iXPLevelKillCreatureVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b24c0 is the setting "iXPLevelKillCreatureVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b24c0[];
extern "C" void dtor_14178bf20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085bb0() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillCreatureVeryHard_Setting);
    crt_atexit(dtor_14178bf20);
}
