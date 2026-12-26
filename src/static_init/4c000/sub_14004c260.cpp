// name: Setting_fGunSpreadNPCArmBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a76e0 is the setting "fGunSpreadNPCArmBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a76e0[];
extern "C" void dtor_141767500();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c260() throw(...) {
    AddSetting<GameSettings>(desc_1420a76e0);
    atexit(dtor_141767500);
}
