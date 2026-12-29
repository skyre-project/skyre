// name: Setting_fActionPointsAttackMagic_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0ae8 is the setting "fActionPointsAttackMagic")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0ae8[];
extern "C" void dtor_14178a590();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080c40() throw(...) {
    AddSetting<GameSettings>(fActionPointsAttackMagic_Setting);
    crt_atexit(dtor_14178a590);
}
