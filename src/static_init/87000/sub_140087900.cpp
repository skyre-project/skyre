// name: Setting_fWeaponBloodLifetime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2f90 is the setting "fWeaponBloodLifetime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2f90[];
extern "C" void dtor_14178d3c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087900() throw(...) {
    AddSetting<GameSettings>(fWeaponBloodLifetime_Setting);
    atexit(dtor_14178d3c0);
}
