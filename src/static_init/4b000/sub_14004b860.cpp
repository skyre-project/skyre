// name: Setting_fGunParticleCameraDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5fe8 is the setting "fGunParticleCameraDistance")
#include "types/SettingInit.h"
extern "C" char desc_1420a5fe8[];
extern "C" void dtor_141766ec0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14004b860() throw(...) {
    AddSetting<GameSettings>(desc_1420a5fe8);
    atexit(dtor_141766ec0);
}
