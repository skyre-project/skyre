// name: Setting_fAIEscortFastTravelMaxDistFromPath_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fed0 is the setting "fAIEscortFastTravelMaxDistFromPath")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fed0[];
extern "C" void dtor_14174f720();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026440() throw(...) {
    AddSetting<GameSettings>(fAIEscortFastTravelMaxDistFromPath_Setting);
    crt_atexit(dtor_14174f720);
}
