// name: Setting_fAIMarkerDestinationRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f9d8 is the setting "fAIMarkerDestinationRadius")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f9d8[];
extern "C" void dtor_141750210();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400275c0() throw(...) {
    AddSetting<GameSettings>(fAIMarkerDestinationRadius_Setting);
    crt_atexit(dtor_141750210);
}
