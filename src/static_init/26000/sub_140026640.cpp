// name: Setting_fAIEscortWaitDistanceInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fe88 is the setting "fAIEscortWaitDistanceInterior")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fe88[];
extern "C" void dtor_14174f860();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026640() throw(...) {
    AddSetting<GameSettings>(fAIEscortWaitDistanceInterior_Setting);
    crt_atexit(dtor_14174f860);
}
