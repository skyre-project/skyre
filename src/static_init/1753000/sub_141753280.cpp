// name: Setting_fFriendHitTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7e0 is the setting "fFriendHitTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f7e0[];

extern "C" void sub_141753280() {
    DestroySetting<GameSettings>(fFriendHitTimer_Setting);
}
