// name: Setting_fAIMoveDistanceToRecalcTravelPath_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe10 is the setting "fAIMoveDistanceToRecalcTravelPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe10[];
extern "C" void dtor_141750580();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027b40() throw(...) {
    AddSetting<GameSettings>(fAIMoveDistanceToRecalcTravelPath_Setting);
    crt_atexit(dtor_141750580);
}
