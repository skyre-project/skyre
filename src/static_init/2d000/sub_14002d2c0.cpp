// name: Setting_fLockPickBreakBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fcd8 is the setting "fLockPickBreakBase")
#include "types/SettingInit.h"
extern "C" char desc_14209fcd8[];
extern "C" void dtor_141753c30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d2c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fcd8);
    atexit(dtor_141753c30);
}
