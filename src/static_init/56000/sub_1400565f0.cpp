// name: Setting_fActorLeaveWaterBreathTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c28 is the setting "fActorLeaveWaterBreathTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8c28[];
extern "C" void dtor_14176ddb0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400565f0() throw(...) {
    AddSetting<GameSettings>(fActorLeaveWaterBreathTimer_Setting);
    crt_atexit(dtor_14176ddb0);
}
