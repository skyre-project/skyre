// name: Setting_fActionPointsSwitchWeapon_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b60 is the setting "fActionPointsSwitchWeapon")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b60[];
extern "C" void dtor_14178a9f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140081340() throw(...) {
    AddSetting<GameSettings>(fActionPointsSwitchWeapon_Setting);
    crt_atexit(dtor_14178a9f0);
}
