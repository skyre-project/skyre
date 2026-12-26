// name: Setting_fCombatAimProjectileRandomOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3140 is the setting "fCombatAimProjectileRandomOffset")
#include "types/SettingInit.h"
extern "C" char desc_1420a3140[];
extern "C" void dtor_141758be0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034e10() throw(...) {
    AddSetting<GameSettings>(desc_1420a3140);
    atexit(dtor_141758be0);
}
