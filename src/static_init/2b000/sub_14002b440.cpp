// name: Setting_fFavorCostAttackCrimeMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f5a0 is the setting "fFavorCostAttackCrimeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f5a0[];
extern "C" void dtor_141752920();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b440() throw(...) {
    AddSetting<GameSettings>(fFavorCostAttackCrimeMult_Setting);
    crt_atexit(dtor_141752920);
}
