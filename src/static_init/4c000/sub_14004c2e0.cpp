// name: Setting_fGunSpreadNPCArmMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a76f8 is the setting "fGunSpreadNPCArmMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a76f8[];
extern "C" void dtor_141767550();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004c2e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a76f8);
    atexit(dtor_141767550);
}
