// name: Setting_fActionPointsAimAdjustment_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d58 is the setting "fActionPointsAimAdjustment")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0d58[];
extern "C" void dtor_14178a540();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140080bc0() throw(...) {
    AddSetting<GameSettings>(fActionPointsAimAdjustment_Setting);
    crt_atexit(dtor_14178a540);
}
