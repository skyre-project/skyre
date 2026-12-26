// name: Setting_fPhysicsDamage1Damage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b10 is the setting "fPhysicsDamage1Damage")
#include "types/SettingInit.h"
extern "C" char desc_1420a6b10[];
extern "C" void dtor_141768770();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dfe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6b10);
    atexit(dtor_141768770);
}
