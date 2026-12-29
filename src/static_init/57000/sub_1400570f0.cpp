// name: Setting_fCameraShakeDistFadeDelta_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa218 is the setting "fCameraShakeDistFadeDelta")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa218[];
extern "C" void dtor_14176e490();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400570f0() throw(...) {
    AddSetting<GameSettings>(fCameraShakeDistFadeDelta_Setting);
    crt_atexit(dtor_14176e490);
}
