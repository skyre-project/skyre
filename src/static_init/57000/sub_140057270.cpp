// name: Setting_fCameraShakeExplosionDistMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa230 is the setting "fCameraShakeExplosionDistMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa230[];
extern "C" void dtor_14176e580();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057270() throw(...) {
    AddSetting<GameSettings>(fCameraShakeExplosionDistMult_Setting);
    crt_atexit(dtor_14176e580);
}
