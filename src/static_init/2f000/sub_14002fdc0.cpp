// name: Setting_fSneakAmbushNonTargetMod_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209fac8 is the setting "fSneakAmbushNonTargetMod")
#include "types/SettingInit.h"
extern "C" char desc_14209fac8[];
extern "C" void dtor_141755710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002fdc0() throw(...) {
    AddSetting<GameSettings>(desc_14209fac8);
    atexit(dtor_141755710);
}
