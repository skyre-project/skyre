// name: Setting_iFavorFriendValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f3d8 is the setting "iFavorFriendValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f3d8[];

extern "C" void sub_141757420() {
    DestroySetting<GameSettings>(iFavorFriendValue_Setting);
}
