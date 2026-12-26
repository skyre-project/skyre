// name: Setting_fLockLevelMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc90 is the setting "fLockLevelMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fc90[];
extern "C" void dtor_141753be0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d240() throw(...) {
    AddSetting<GameSettings>(desc_14209fc90);
    atexit(dtor_141753be0);
}
