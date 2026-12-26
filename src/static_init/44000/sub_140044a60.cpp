// name: Setting_fBlockWeaponScaling_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e60 is the setting "fBlockWeaponScaling")
#include "types/SettingInit.h"
extern "C" char desc_1420a7e60[];
extern "C" void dtor_141762a00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140044a60() throw(...) {
    AddSetting<GameSettings>(desc_1420a7e60);
    atexit(dtor_141762a00);
}
