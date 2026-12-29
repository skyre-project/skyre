// name: Setting_fAIEscortStartStopDelayTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209feb8 is the setting "fAIEscortStartStopDelayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209feb8[];
extern "C" void dtor_14174f7c0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026540() throw(...) {
    AddSetting<GameSettings>(fAIEscortStartStopDelayTime_Setting);
    crt_atexit(dtor_14174f7c0);
}
