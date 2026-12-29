// name: Setting_fWeaponBashPCMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f28 is the setting "fWeaponBashPCMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f28[];
extern "C" void dtor_14176b8d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052ee0() throw(...) {
    AddSetting<GameSettings>(fWeaponBashPCMax_Setting);
    crt_atexit(dtor_14176b8d0);
}
