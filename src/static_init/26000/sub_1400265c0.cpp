// name: Setting_fAIEscortWaitDistanceExterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe70 is the setting "fAIEscortWaitDistanceExterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe70[];
extern "C" void dtor_14174f810();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400265c0() throw(...) {
    AddSetting<GameSettings>(fAIEscortWaitDistanceExterior_Setting);
    crt_atexit(dtor_14174f810);
}
