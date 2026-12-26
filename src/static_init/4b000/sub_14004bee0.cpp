// name: Setting_fGunSpreadCrouchMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a77b8 is the setting "fGunSpreadCrouchMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a77b8[];
extern "C" void dtor_1417672d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bee0() throw(...) {
    AddSetting<GameSettings>(desc_1420a77b8);
    atexit(dtor_1417672d0);
}
