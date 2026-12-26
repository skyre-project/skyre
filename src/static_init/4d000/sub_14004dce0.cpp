// name: Setting_fMovementNearTargetAvoidRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a48d8 is the setting "fMovementNearTargetAvoidRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a48d8[];
extern "C" void dtor_141768590();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dce0() throw(...) {
    AddSetting<GameSettings>(desc_1420a48d8);
    atexit(dtor_141768590);
}
