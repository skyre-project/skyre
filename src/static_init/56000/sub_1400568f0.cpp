// name: Setting_fActorWeaponDesirabilityDamageMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8808 is the setting "fActorWeaponDesirabilityDamageMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8808[];
extern "C" void dtor_14176df90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400568f0() throw(...) {
    AddSetting<GameSettings>(fActorWeaponDesirabilityDamageMult_Setting);
    crt_atexit(dtor_14176df90);
}
