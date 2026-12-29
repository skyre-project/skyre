// name: Setting_fAIHeadTrackDialoguePickNewOffsetTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00e0 is the setting "fAIHeadTrackDialoguePickNewOffsetTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a00e0[];

extern "C" void sub_14174fb30() {
    DestroySetting<GameSettings>(fAIHeadTrackDialoguePickNewOffsetTimer_Setting);
}
