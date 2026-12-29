// name: Setting_iXPLevelHackComputerVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2640 is the setting "iXPLevelHackComputerVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2640[];
extern "C" void dtor_14178bd40();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085910() throw(...) {
    AddSetting<GameSettings>(iXPLevelHackComputerVeryEasy_Setting);
    crt_atexit(dtor_14178bd40);
}
