// name: Setting_fRockitDamageBonusWeightMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a65a0 is the setting "fRockitDamageBonusWeightMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a65a0[];
extern "C" void dtor_141769350();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f2e0() throw(...) {
    AddSetting<GameSettings>(fRockitDamageBonusWeightMin_Setting);
    crt_atexit(dtor_141769350);
}
