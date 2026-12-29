// name: Setting_fFavorCostLoadDoor_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f528 is the setting "fFavorCostLoadDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f528[];
extern "C" void dtor_141752970();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b4c0() throw(...) {
    AddSetting<GameSettings>(fFavorCostLoadDoor_Setting);
    crt_atexit(dtor_141752970);
}
