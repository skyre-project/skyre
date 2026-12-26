// name: Setting_fMovementNearTargetAvoidCost_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a48f0 is the setting "fMovementNearTargetAvoidCost")
#include "types/SettingInit.h"
extern "C" char desc_1420a48f0[];
extern "C" void dtor_141768540();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dc60() throw(...) {
    AddSetting<GameSettings>(desc_1420a48f0);
    atexit(dtor_141768540);
}
