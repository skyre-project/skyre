// name: Setting_fFavorCostTakeObject_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f498 is the setting "fFavorCostTakeObject")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f498[];
extern "C" void dtor_141752b50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b7c0() throw(...) {
    AddSetting<GameSettings>(fFavorCostTakeObject_Setting);
    crt_atexit(dtor_141752b50);
}
