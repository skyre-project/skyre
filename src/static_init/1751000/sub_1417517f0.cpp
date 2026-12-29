// name: Setting_fBumpReactionIdealMoveDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f08 is the setting "fBumpReactionIdealMoveDist")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f08[];

extern "C" void sub_1417517f0() {
    DestroySetting<GameSettings>(fBumpReactionIdealMoveDist_Setting);
}
