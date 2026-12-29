// name: Setting_fActorSwimBreathMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bf8 is the setting "fActorSwimBreathMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8bf8[];

extern "C" void sub_14176df40() {
    DestroySetting<GameSettings>(fActorSwimBreathMult_Setting);
}
