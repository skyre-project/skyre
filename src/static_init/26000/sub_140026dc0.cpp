// name: Setting_fAIHeadTrackPickNewOffsetTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0050 is the setting "fAIHeadTrackPickNewOffsetTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0050[];
extern "C" void dtor_14174fd10();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026dc0() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackPickNewOffsetTimer_Setting);
    crt_atexit(dtor_14174fd10);
}
