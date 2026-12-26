// name: Setting_fFollowSpaceBetweenFollowers_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0db8 is the setting "fFollowSpaceBetweenFollowers")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0db8[];

extern "C" void sub_141753050() {
    DestroySetting<GameSettings>(DAT_1420a0db8);
}
