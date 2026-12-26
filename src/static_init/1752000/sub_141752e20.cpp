// name: Setting_fFlyingActorDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0398 is the setting "fFlyingActorDefaultTurningSpeed")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0398[];

extern "C" void sub_141752e20() {
    DestroySetting<GameSettings>(DAT_1420a0398);
}
