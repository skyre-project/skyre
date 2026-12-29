// name: Setting_fWeaponBloodAlphaToRGBScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fd8 is the setting "fWeaponBloodAlphaToRGBScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2fd8[];
extern "C" void dtor_14178d2d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087780() throw(...) {
    AddSetting<GameSettings>(fWeaponBloodAlphaToRGBScale_Setting);
    atexit(dtor_14178d2d0);
}
