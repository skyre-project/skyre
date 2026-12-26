// name: Setting_fCombatAimProjectileBlockedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3110 is the setting "fCombatAimProjectileBlockedTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a3110[];
extern "C" void dtor_141758b40();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034d10() throw(...) {
    AddSetting<GameSettings>(desc_1420a3110);
    atexit(dtor_141758b40);
}
