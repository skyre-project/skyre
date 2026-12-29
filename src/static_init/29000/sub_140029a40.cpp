// name: Setting_fBumpReactionSmallWaitTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f38 is the setting "fBumpReactionSmallWaitTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f38[];
extern "C" void dtor_1417518e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029a40() throw(...) {
    AddSetting<GameSettings>(fBumpReactionSmallWaitTimer_Setting);
    crt_atexit(dtor_1417518e0);
}
