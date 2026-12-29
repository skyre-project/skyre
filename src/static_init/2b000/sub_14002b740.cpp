// name: Setting_fFavorCostStealObjectMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f4b0 is the setting "fFavorCostStealObjectMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f4b0[];
extern "C" void dtor_141752b00();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002b740() throw(...) {
    AddSetting<GameSettings>(fFavorCostStealObjectMult_Setting);
    crt_atexit(dtor_141752b00);
}
