// name: Setting_fMovementTargetAvoidRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a48a8 is the setting "fMovementTargetAvoidRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a48a8[];
extern "C" void dtor_141768630();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004dde0() throw(...) {
    AddSetting<GameSettings>(desc_1420a48a8);
    atexit(dtor_141768630);
}
