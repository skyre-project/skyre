// name: Setting_fSneakDistanceAttenuationExponent_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209edc0 is the setting "fSneakDistanceAttenuationExponent")
#include "types/SettingInit.h"
extern "C" char desc_14209edc0[];
extern "C" void dtor_141755990();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400301c0() throw(...) {
    AddSetting<GameSettings>(desc_14209edc0);
    atexit(dtor_141755990);
}
