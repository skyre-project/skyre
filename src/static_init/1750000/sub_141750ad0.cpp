// name: Setting_fAISpectatorCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f9f0 is the setting "fAISpectatorCommentTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f9f0[];

extern "C" void sub_141750ad0() {
    DestroySetting<GameSettings>(fAISpectatorCommentTimer_Setting);
}
