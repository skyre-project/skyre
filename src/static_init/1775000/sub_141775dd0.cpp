// name: Setting_iDialogueDispositionFriendValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8700 is the setting "iDialogueDispositionFriendValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8700[];

extern "C" void sub_141775dd0() {
    DestroySetting<GameSettings>(iDialogueDispositionFriendValue_Setting);
}
