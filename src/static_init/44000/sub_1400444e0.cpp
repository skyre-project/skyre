// name: Setting_fAutomaticWeaponBurstCooldownTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7158 is the setting "fAutomaticWeaponBurstCooldownTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a7158[];
extern "C" void dtor_141762690();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400444e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7158);
    atexit(dtor_141762690);
}
