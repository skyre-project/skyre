// name: Setting_fActorSwimBreathBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8be0 is the setting "fActorSwimBreathBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8be0[];

extern "C" void sub_14176dea0() {
    DestroySetting<GameSettings>(fActorSwimBreathBase_Setting);
}
