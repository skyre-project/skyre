// name: Setting_fFavorCostUnlockContainer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f4f8 is the setting "fFavorCostUnlockContainer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4f8[];
extern "C" void dtor_141752ba0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b840() throw(...) {
    AddSetting<GameSettings>(fFavorCostUnlockContainer_Setting);
    crt_atexit(dtor_141752ba0);
}
