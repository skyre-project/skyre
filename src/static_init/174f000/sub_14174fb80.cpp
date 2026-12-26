// name: Setting_fAIHeadTrackDialogueResetPositionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00f8 is the setting "fAIHeadTrackDialogueResetPositionTimer")
#include "types/SettingInit.h"
extern "C" char DAT_1420a00f8[];

extern "C" void sub_14174fb80() {
    DestroySetting<GameSettings>(DAT_1420a00f8);
}
