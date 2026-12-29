// name: Setting_fDistanceExteriorReactCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a04a0 is the setting "fDistanceExteriorReactCombat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a04a0[];
extern "C" void dtor_1417524c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ad40() throw(...) {
    AddSetting<GameSettings>(fDistanceExteriorReactCombat_Setting);
    crt_atexit(dtor_1417524c0);
}
