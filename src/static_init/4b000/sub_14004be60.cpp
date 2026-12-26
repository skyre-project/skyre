// name: Setting_fGunSpreadCrouchBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a77a0 is the setting "fGunSpreadCrouchBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a77a0[];
extern "C" void dtor_141767280();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004be60() throw(...) {
    AddSetting<GameSettings>(desc_1420a77a0);
    atexit(dtor_141767280);
}
