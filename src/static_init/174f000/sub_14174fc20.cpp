// name: Setting_fAIHeadTrackDialogueStayInOffsetMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0110 is the setting "fAIHeadTrackDialogueStayInOffsetMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0110[];

extern "C" void sub_14174fc20() {
    DestroySetting<GameSettings>(fAIHeadTrackDialogueStayInOffsetMin_Setting);
}
