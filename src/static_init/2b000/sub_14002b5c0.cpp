// name: Setting_fFavorCostOwnedDoorMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f4e0 is the setting "fFavorCostOwnedDoorMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4e0[];
extern "C" void dtor_141752a10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b5c0() throw(...) {
    AddSetting<GameSettings>(fFavorCostOwnedDoorMult_Setting);
    crt_atexit(dtor_141752a10);
}
