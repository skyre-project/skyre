// name: Setting_fDistanceFadeActorAutoLoadDoor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2f0 is the setting "fDistanceFadeActorAutoLoadDoor")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa2f0[];

extern "C" void sub_14176f750() {
    DestroySetting<GameSettings>(DAT_1420aa2f0);
}
