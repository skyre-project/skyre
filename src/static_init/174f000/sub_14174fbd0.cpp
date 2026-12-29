// name: Setting_fAIHeadTrackDialogueStayInOffsetMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0128 is the setting "fAIHeadTrackDialogueStayInOffsetMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0128[];

extern "C" void sub_14174fbd0() {
    DestroySetting<GameSettings>(fAIHeadTrackDialogueStayInOffsetMax_Setting);
}
