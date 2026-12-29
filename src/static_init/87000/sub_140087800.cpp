// name: Setting_fWeaponBloodFadeDuration_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fa8 is the setting "fWeaponBloodFadeDuration")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2fa8[];
extern "C" void dtor_14178d320();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087800() throw(...) {
    AddSetting<GameSettings>(fWeaponBloodFadeDuration_Setting);
    atexit(dtor_14178d320);
}
