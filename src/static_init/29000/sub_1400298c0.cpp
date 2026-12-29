// name: Setting_fBumpReactionIdealMoveDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f08 is the setting "fBumpReactionIdealMoveDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f08[];
extern "C" void dtor_1417517f0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400298c0() throw(...) {
    AddSetting<GameSettings>(fBumpReactionIdealMoveDist_Setting);
    crt_atexit(dtor_1417517f0);
}
