// name: Setting_fActorLeaveWaterBreathTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c28 is the setting "fActorLeaveWaterBreathTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8c28[];

extern "C" void sub_14176ddb0() {
    DestroySetting<GameSettings>(fActorLeaveWaterBreathTimer_Setting);
}
