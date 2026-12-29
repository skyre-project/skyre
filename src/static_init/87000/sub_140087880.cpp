// name: Setting_fWeaponBloodFalloffThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fc0 is the setting "fWeaponBloodFalloffThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2fc0[];
extern "C" void dtor_14178d370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087880() throw(...) {
    AddSetting<GameSettings>(fWeaponBloodFalloffThreshold_Setting);
    atexit(dtor_14178d370);
}
