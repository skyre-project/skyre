// name: Setting_fCombatAimProjectileUpdateTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3158 is the setting "fCombatAimProjectileUpdateTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3158[];
extern "C" void dtor_141758c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034e90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3158);
    atexit(dtor_141758c30);
}
