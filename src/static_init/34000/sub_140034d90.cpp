// name: Setting_fCombatAimProjectileGroundMinRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3128 is the setting "fCombatAimProjectileGroundMinRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a3128[];
extern "C" void dtor_141758b90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034d90() throw(...) {
    AddSetting<GameSettings>(desc_1420a3128);
    atexit(dtor_141758b90);
}
