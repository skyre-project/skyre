// name: Setting_fCameraShakeMultMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1d0 is the setting "fCameraShakeMultMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa1d0[];
extern "C" void dtor_14176e620();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057370() throw(...) {
    AddSetting<GameSettings>(fCameraShakeMultMin_Setting);
    crt_atexit(dtor_14176e620);
}
