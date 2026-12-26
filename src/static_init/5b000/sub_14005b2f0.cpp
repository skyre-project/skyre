// name: Setting_fLockpickBrokenPicksMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa7b8 is the setting "fLockpickBrokenPicksMult")
#include "types/SettingInit.h"
extern "C" char Setting_fLockpickBrokenPicksMult[];
extern "C" void dtor_141770dd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005b2f0() throw(...) {
    AddSetting<GameSettings>(Setting_fLockpickBrokenPicksMult);
    atexit(dtor_141770dd0);
}
