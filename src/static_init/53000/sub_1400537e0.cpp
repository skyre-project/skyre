// name: Setting_fWeaponConditionJam7_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5850 is the setting "fWeaponConditionJam7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5850[];
extern "C" void dtor_14176be70();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400537e0() throw(...) {
    AddSetting<GameSettings>(fWeaponConditionJam7_Setting);
    crt_atexit(dtor_14176be70);
}
