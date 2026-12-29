// name: Setting_fBumpReactionSmallDelayTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f20 is the setting "fBumpReactionSmallDelayTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f20[];
extern "C" void dtor_141751890();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400299c0() throw(...) {
    AddSetting<GameSettings>(fBumpReactionSmallDelayTime_Setting);
    crt_atexit(dtor_141751890);
}
