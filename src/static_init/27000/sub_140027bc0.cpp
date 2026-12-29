// name: Setting_fAIMoveDistanceToRecalcTravelToActor_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fdf8 is the setting "fAIMoveDistanceToRecalcTravelToActor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fdf8[];
extern "C" void dtor_1417505d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027bc0() throw(...) {
    AddSetting<GameSettings>(fAIMoveDistanceToRecalcTravelToActor_Setting);
    crt_atexit(dtor_1417505d0);
}
