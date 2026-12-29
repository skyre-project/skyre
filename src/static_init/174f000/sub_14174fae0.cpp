// name: Setting_fAIHeadTrackDialogueOffsetRandomValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0140 is the setting "fAIHeadTrackDialogueOffsetRandomValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0140[];

extern "C" void sub_14174fae0() {
    DestroySetting<GameSettings>(fAIHeadTrackDialogueOffsetRandomValue_Setting);
}
