// name: Setting_iXPLevelPickLockHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2778 is the setting "iXPLevelPickLockHard")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2778[];
extern "C" void dtor_14178c1a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140085f30() throw(...) {
    AddSetting<GameSettings>(iXPLevelPickLockHard_Setting);
    atexit(dtor_14178c1a0);
}
