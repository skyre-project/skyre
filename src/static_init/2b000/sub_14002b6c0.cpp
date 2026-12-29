// name: Setting_fFavorCostStealContainerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f510 is the setting "fFavorCostStealContainerMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f510[];
extern "C" void dtor_141752ab0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b6c0() throw(...) {
    AddSetting<GameSettings>(fFavorCostStealContainerMult_Setting);
    crt_atexit(dtor_141752ab0);
}
