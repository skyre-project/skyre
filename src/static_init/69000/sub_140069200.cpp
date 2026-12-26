// name: Setting_fWardAngleForExplosions_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abad8 is the setting "fWardAngleForExplosions")
#include "types/SettingInit.h"
extern "C" char desc_1420abad8[];
extern "C" void dtor_141779cf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069200() throw(...) {
    AddSetting<GameSettings>(desc_1420abad8);
    atexit(dtor_141779cf0);
}
