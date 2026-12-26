// name: Setting_fPhysicsDamage2Mass_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ae0 is the setting "fPhysicsDamage2Mass")
#include "types/SettingInit.h"
extern "C" char desc_1420a6ae0[];
extern "C" void dtor_141768860();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004e160() throw(...) {
    AddSetting<GameSettings>(desc_1420a6ae0);
    atexit(dtor_141768860);
}
