// name: Setting_fGunSpreadDriftMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7758 is the setting "fGunSpreadDriftMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7758[];
extern "C" void dtor_141767370();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bfe0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7758);
    atexit(dtor_141767370);
}
