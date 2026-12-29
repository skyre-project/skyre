// name: Setting_fWeaponConditionJam9_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5880 is the setting "fWeaponConditionJam9")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5880[];
extern "C" void dtor_14176bf10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400538e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam9_Setting);
    crt_atexit(dtor_14176bf10);
}
