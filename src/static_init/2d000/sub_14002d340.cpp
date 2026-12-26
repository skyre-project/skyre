// name: Setting_fLockPickBreakMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fcf0 is the setting "fLockPickBreakMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fcf0[];
extern "C" void dtor_141753c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d340() throw(...) {
    AddSetting<GameSettings>(desc_14209fcf0);
    atexit(dtor_141753c80);
}
