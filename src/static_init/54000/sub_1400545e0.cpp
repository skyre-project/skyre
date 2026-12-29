// name: Setting_fWeaponConditionSpread5_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5af0 is the setting "fWeaponConditionSpread5")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5af0[];
extern "C" void dtor_14176c730();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400545e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionSpread5_Setting);
    crt_atexit(dtor_14176c730);
}
