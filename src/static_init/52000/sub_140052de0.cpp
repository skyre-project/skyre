// name: Setting_fWeaponBashMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5ef8 is the setting "fWeaponBashMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5ef8[];
extern "C" void dtor_14176b830();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052de0() throw(...) {
    AddSetting<GameSettings>(fWeaponBashMax_Setting);
    crt_atexit(dtor_14176b830);
}
