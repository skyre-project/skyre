// name: Setting_fMagicProjectileMaxDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aae60 is the setting "fMagicProjectileMaxDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420aae60[];
extern "C" void dtor_141778670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066e00() throw(...) {
    AddSetting<GameSettings>(desc_1420aae60);
    atexit(dtor_141778670);
}
