// name: Setting_iXPLevelHackComputerVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b26a0 is the setting "iXPLevelHackComputerVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b26a0[];
extern "C" void dtor_14178bd90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140085980() throw(...) {
    AddSetting<GameSettings>(iXPLevelHackComputerVeryHard_Setting);
    crt_atexit(dtor_14178bd90);
}
