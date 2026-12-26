// name: Setting_fDistancetoPlayerforConversations_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea78 is the setting "fDistancetoPlayerforConversations")
#include "types/SettingInit.h"
extern "C" char DAT_14209ea78[];

extern "C" void sub_1417525b0() {
    DestroySetting<GameSettings>(DAT_14209ea78);
}
