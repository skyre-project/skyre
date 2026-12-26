// name: Setting_fPhysicsDamage2Damage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6b28 is the setting "fPhysicsDamage2Damage")
#include "types/SettingInit.h"
extern "C" char desc_1420a6b28[];
extern "C" void dtor_141768810();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e0e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6b28);
    atexit(dtor_141768810);
}
