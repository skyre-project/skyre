// name: Setting_fBumpReactionMinMoveDist_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ef0 is the setting "fBumpReactionMinMoveDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ef0[];
extern "C" void dtor_141751840();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140029940() throw(...) {
    AddSetting<GameSettings>(fBumpReactionMinMoveDist_Setting);
    crt_atexit(dtor_141751840);
}
