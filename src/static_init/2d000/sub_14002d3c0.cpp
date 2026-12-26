// name: Setting_fLockPickQualityBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fca8 is the setting "fLockPickQualityBase")
#include "types/SettingInit.h"
extern "C" char desc_14209fca8[];
extern "C" void dtor_141753cd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002d3c0() throw(...) {
    AddSetting<GameSettings>(desc_14209fca8);
    atexit(dtor_141753cd0);
}
