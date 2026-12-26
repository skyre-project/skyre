// name: Setting_fFleeDistanceInterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e20 is the setting "fFleeDistanceInterior")
#include "types/SettingInit.h"
extern "C" char desc_1420a5e20[];
extern "C" void dtor_141766ba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b360() throw(...) {
    AddSetting<GameSettings>(desc_1420a5e20);
    atexit(dtor_141766ba0);
}
