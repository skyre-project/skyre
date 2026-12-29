// name: Setting_fFavorCostUnlockDoor_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f4c8 is the setting "fFavorCostUnlockDoor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4c8[];
extern "C" void dtor_141752bf0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b8c0() throw(...) {
    AddSetting<GameSettings>(fFavorCostUnlockDoor_Setting);
    crt_atexit(dtor_141752bf0);
}
