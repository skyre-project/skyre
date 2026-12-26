// name: Setting_fLockPickQualityMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fcc0 is the setting "fLockPickQualityMult")
#include "types/SettingInit.h"
extern "C" char desc_14209fcc0[];
extern "C" void dtor_141753d20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d440() throw(...) {
    AddSetting<GameSettings>(desc_14209fcc0);
    atexit(dtor_141753d20);
}
