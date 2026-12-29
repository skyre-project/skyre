// name: Setting_iXPLevelHackComputerEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2658 is the setting "iXPLevelHackComputerEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2658[];
extern "C" void dtor_14178bca0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085830() throw(...) {
    AddSetting<GameSettings>(iXPLevelHackComputerEasy_Setting);
    crt_atexit(dtor_14178bca0);
}
