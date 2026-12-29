// name: Setting_fFollowerSpacingAtDoors_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0dd0 is the setting "fFollowerSpacingAtDoors")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0dd0[];

extern "C" void sub_141753230() {
    DestroySetting<GameSettings>(fFollowerSpacingAtDoors_Setting);
}
