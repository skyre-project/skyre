// name: Setting_fFollowerSpacingAtDoors_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0dd0 is the setting "fFollowerSpacingAtDoors")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0dd0[];

extern "C" void sub_141753230() {
    DestroySetting<GameSettings>(DAT_1420a0dd0);
}
