// name: Setting_iXPLevelPickLockVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2730 is the setting "iXPLevelPickLockVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2730[];
extern "C" void dtor_14178c1f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140085fa0() throw(...) {
    AddSetting<GameSettings>(iXPLevelPickLockVeryEasy_Setting);
    atexit(dtor_14178c1f0);
}
