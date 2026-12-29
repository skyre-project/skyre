// name: Setting_fCameraShakeDistMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1e8 is the setting "fCameraShakeDistMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa1e8[];
extern "C" void dtor_14176e530();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400571f0() throw(...) {
    AddSetting<GameSettings>(fCameraShakeDistMin_Setting);
    crt_atexit(dtor_14176e530);
}
