// name: Setting_fBumpReactionMinMoveDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ef0 is the setting "fBumpReactionMinMoveDist")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0ef0[];

extern "C" void sub_141751840() {
    DestroySetting<GameSettings>(DAT_1420a0ef0);
}
