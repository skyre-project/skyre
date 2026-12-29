// name: Setting_fPowerAttackStaminaPenalty_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7f08 is the setting "fPowerAttackStaminaPenalty")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a7f08[];
extern "C" void dtor_141768f40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ec60() throw(...) {
    AddSetting<GameSettings>(fPowerAttackStaminaPenalty_Setting);
    crt_atexit(dtor_141768f40);
}
