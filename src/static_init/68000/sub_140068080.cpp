// name: Setting_fMagicVACPartTargetedMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab8c8 is the setting "fMagicVACPartTargetedMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab8c8[];
extern "C" void dtor_141779200();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068080() throw(...) {
    AddSetting<GameSettings>(desc_1420ab8c8);
    atexit(dtor_141779200);
}
