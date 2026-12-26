// name: Setting_fGunSpreadArmBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a76b0 is the setting "fGunSpreadArmBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a76b0[];
extern "C" void dtor_141767140();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bc60() throw(...) {
    AddSetting<GameSettings>(desc_1420a76b0);
    atexit(dtor_141767140);
}
