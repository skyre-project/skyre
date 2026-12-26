// name: Setting_iXPLevelPickLockEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2748 is the setting "iXPLevelPickLockEasy")
#include "types/SettingInit.h"
extern "C" char DAT_1420b2748[];
extern "C" void dtor_14178c150();
extern "C" int atexit(void (*)());

extern "C" void sub_140085ec0() throw(...) {
    AddSetting<GameSettings>(DAT_1420b2748);
    atexit(dtor_14178c150);
}
