// name: Setting_fRockitDamageBonusWeightMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6588 is the setting "fRockitDamageBonusWeightMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a6588[];
extern "C" void dtor_1417693a0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004f360() throw(...) {
    AddSetting<GameSettings>(fRockitDamageBonusWeightMult_Setting);
    crt_atexit(dtor_1417693a0);
}
