// name: Setting_fActorDefaultTurningSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03b0 is the setting "fActorDefaultTurningSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a03b0[];

extern "C" void sub_141751110() {
    DestroySetting<GameSettings>(fActorDefaultTurningSpeed_Setting);
}
