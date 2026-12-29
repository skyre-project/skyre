// name: Setting_fFlyingActorDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0398 is the setting "fFlyingActorDefaultTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0398[];

extern "C" void sub_141752e20() {
    DestroySetting<GameSettings>(fFlyingActorDefaultTurningSpeed_Setting);
}
