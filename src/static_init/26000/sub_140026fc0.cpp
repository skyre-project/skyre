// name: Setting_fAIHoldDefaultHeadTrackTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209eb38 is the setting "fAIHoldDefaultHeadTrackTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209eb38[];
extern "C" void dtor_14174fe50();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026fc0() throw(...) {
    AddSetting<GameSettings>(fAIHoldDefaultHeadTrackTimer_Setting);
    crt_atexit(dtor_14174fe50);
}
