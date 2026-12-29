// name: Setting_fWeaponClutterKnockMaxWeaponMass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6660 is the setting "fWeaponClutterKnockMaxWeaponMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6660[];
extern "C" void dtor_14176bb00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140053260() throw(...) {
    AddSetting<GameSettings>(fWeaponClutterKnockMaxWeaponMass_Setting);
    crt_atexit(dtor_14176bb00);
}
