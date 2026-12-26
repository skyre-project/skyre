// name: Setting_fSneakExteriorDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ed90 is the setting "fSneakExteriorDistanceMult")
#include "types/SettingInit.h"
extern "C" char desc_14209ed90[];
extern "C" void dtor_141755a80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140030340() throw(...) {
    AddSetting<GameSettings>(desc_14209ed90);
    atexit(dtor_141755a80);
}
