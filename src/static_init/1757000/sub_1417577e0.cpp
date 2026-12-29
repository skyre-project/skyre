// name: Setting_iNumberActorsAllowedToFollowPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fdc8 is the setting "iNumberActorsAllowedToFollowPlayer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209fdc8[];

extern "C" void sub_1417577e0() {
    DestroySetting<GameSettings>(iNumberActorsAllowedToFollowPlayer_Setting);
}
