// name: Setting_fFleeDistanceExterior_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e08 is the setting "fFleeDistanceExterior")
#include "types/SettingInit.h"
extern "C" char desc_1420a5e08[];
extern "C" void dtor_141766b50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b2e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5e08);
    atexit(dtor_141766b50);
}
