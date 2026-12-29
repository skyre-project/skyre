// name: Setting_fFavorCostNonLoadDoor_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f540 is the setting "fFavorCostNonLoadDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f540[];
extern "C" void dtor_1417529c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b540() throw(...) {
    AddSetting<GameSettings>(fFavorCostNonLoadDoor_Setting);
    crt_atexit(dtor_1417529c0);
}
