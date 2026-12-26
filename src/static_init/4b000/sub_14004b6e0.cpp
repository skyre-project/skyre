// name: Setting_fGrenadeRestitution_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6510 is the setting "fGrenadeRestitution")
#include "types/SettingInit.h"
extern "C" char desc_1420a6510[];
extern "C" void dtor_141766dd0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b6e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a6510);
    atexit(dtor_141766dd0);
}
