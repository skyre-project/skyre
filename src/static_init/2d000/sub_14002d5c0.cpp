// name: Setting_fLockTrapGoOffMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fd20 is the setting "fLockTrapGoOffMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fd20[];
extern "C" void dtor_141753e10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d5c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fd20);
    atexit(dtor_141753e10);
}
