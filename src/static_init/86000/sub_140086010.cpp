// name: Setting_iXPLevelPickLockVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2790 is the setting "iXPLevelPickLockVeryHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2790[];
extern "C" void dtor_14178c240();
extern "C" int atexit(void (*)());

extern "C" void sub_140086010() throw(...) {
    AddSetting<GameSettings>(iXPLevelPickLockVeryHard_Setting);
    atexit(dtor_14178c240);
}
