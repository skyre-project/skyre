// name: Setting_fAIHeadTrackResetPositionTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0068 is the setting "fAIHeadTrackResetPositionTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0068[];
extern "C" void dtor_14174fd60();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026e40() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackResetPositionTimer_Setting);
    crt_atexit(dtor_14174fd60);
}
