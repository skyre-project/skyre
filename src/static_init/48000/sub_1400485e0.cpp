// name: Setting_fCombatMusicUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5040 is the setting "fCombatMusicUpdateTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5040[];
extern "C" void dtor_141764f30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400485e0() throw(...) {
    AddSetting<GameSettings>(fCombatMusicUpdateTime_Setting);
    crt_atexit(dtor_141764f30);
}
