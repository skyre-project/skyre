// name: Setting_fBumpReactionMinMoveDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ef0 is the setting "fBumpReactionMinMoveDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0ef0[];

extern "C" void sub_141751840() {
    DestroySetting<GameSettings>(fBumpReactionMinMoveDist_Setting);
}
