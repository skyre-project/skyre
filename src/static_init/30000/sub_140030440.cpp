// name: Setting_fSneakLightExteriorMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ec10 is the setting "fSneakLightExteriorMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ec10[];
extern "C" void dtor_141755b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030440() throw(...) {
    AddSetting<GameSettings>(desc_14209ec10);
    atexit(dtor_141755b20);
}
