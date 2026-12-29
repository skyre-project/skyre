// name: Setting_fCameraShakeFadeTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1b8 is the setting "fCameraShakeFadeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa1b8[];
extern "C" void dtor_14176e5d0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400572f0() throw(...) {
    AddSetting<GameSettings>(fCameraShakeFadeTime_Setting);
    crt_atexit(dtor_14176e5d0);
}
