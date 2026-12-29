// name: Setting_fWeaponBashPCMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5f10 is the setting "fWeaponBashPCMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5f10[];
extern "C" void dtor_14176b920();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140052f60() throw(...) {
    AddSetting<GameSettings>(fWeaponBashPCMin_Setting);
    crt_atexit(dtor_14176b920);
}
