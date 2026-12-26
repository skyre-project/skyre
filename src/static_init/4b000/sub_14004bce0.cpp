// name: Setting_fGunSpreadArmMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a76c8 is the setting "fGunSpreadArmMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a76c8[];
extern "C" void dtor_141767190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004bce0() throw(...) {
    AddSetting<GameSettings>(desc_1420a76c8);
    atexit(dtor_141767190);
}
