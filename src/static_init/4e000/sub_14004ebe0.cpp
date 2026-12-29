// name: Setting_fPowerAttackDefaultBonus_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5790 is the setting "fPowerAttackDefaultBonus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a5790[];
extern "C" void dtor_141768ef0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004ebe0() throw(...) {
    AddSetting<GameSettings>(fPowerAttackDefaultBonus_Setting);
    crt_atexit(dtor_141768ef0);
}
