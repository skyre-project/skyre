// name: Setting_fBlockWeaponBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e48 is the setting "fBlockWeaponBase")
#include "types/SettingInit.h"
extern "C" char desc_1420a7e48[];
extern "C" void dtor_1417629b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400449e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7e48);
    atexit(dtor_1417629b0);
}
