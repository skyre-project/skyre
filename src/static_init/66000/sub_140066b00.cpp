// name: Setting_fMagicLightRadiusBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab1a8 is the setting "fMagicLightRadiusBase")
#include "types/SettingInit.h"
extern "C" char desc_1420ab1a8[];
extern "C" void dtor_141778490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066b00() throw(...) {
    AddSetting<GameSettings>(desc_1420ab1a8);
    atexit(dtor_141778490);
}
