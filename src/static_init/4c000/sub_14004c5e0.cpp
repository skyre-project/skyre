// name: Setting_fGunSpreadWalkMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a77e8 is the setting "fGunSpreadWalkMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a77e8[];
extern "C" void dtor_141767730();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c5e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a77e8);
    atexit(dtor_141767730);
}
