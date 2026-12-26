// name: Setting_fAutomaticWeaponBurstFireTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7140 is the setting "fAutomaticWeaponBurstFireTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a7140[];
extern "C" void dtor_1417626e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044560() throw(...) {
    AddSetting<GameSettings>(desc_1420a7140);
    atexit(dtor_1417626e0);
}
