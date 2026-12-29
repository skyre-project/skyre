// name: Setting_sOutOfLockpicks_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac198 is the setting "sOutOfLockpicks")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac198[];
extern "C" void dtor_141783a20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400771a0() throw(...) {
    AddSetting<GameSettings>(sOutOfLockpicks_Setting);
    crt_atexit(dtor_141783a20);
}
