// name: Setting_fWeaponClutterKnockMinClutterMass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6678 is the setting "fWeaponClutterKnockMinClutterMass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6678[];
extern "C" void dtor_14176bb50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400532e0() throw(...) {
    AddSetting<GameSettings>(fWeaponClutterKnockMinClutterMass_Setting);
    crt_atexit(dtor_14176bb50);
}
