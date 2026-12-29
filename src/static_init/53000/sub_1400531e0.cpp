// name: Setting_fWeaponClutterKnockBipedScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6690 is the setting "fWeaponClutterKnockBipedScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6690[];
extern "C" void dtor_14176bab0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400531e0() throw(...) {
    AddSetting<GameSettings>(fWeaponClutterKnockBipedScale_Setting);
    crt_atexit(dtor_14176bab0);
}
