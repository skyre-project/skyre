// name: Setting_fWeaponTwoHandedAnimationSpeedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7c38 is the setting "fWeaponTwoHandedAnimationSpeedMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7c38[];
extern "C" void dtor_14176c8c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140054860() throw(...) {
    AddSetting<GameSettings>(fWeaponTwoHandedAnimationSpeedMult_Setting);
    crt_atexit(dtor_14176c8c0);
}
