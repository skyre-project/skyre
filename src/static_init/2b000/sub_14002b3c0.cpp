// name: Setting_fFavorCostAttack_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f570 is the setting "fFavorCostAttack")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f570[];
extern "C" void dtor_1417528d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b3c0() throw(...) {
    AddSetting<GameSettings>(fFavorCostAttack_Setting);
    crt_atexit(dtor_1417528d0);
}
