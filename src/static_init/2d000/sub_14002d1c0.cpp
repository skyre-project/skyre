// name: Setting_fLockLevelBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fc78 is the setting "fLockLevelBase")
#include "types/SettingInit.h"
extern "C" char desc_14209fc78[];
extern "C" void dtor_141753b90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d1c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fc78);
    atexit(dtor_141753b90);
}
