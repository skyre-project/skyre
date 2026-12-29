// name: Setting_fCameraShakeDistFadeStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa200 is the setting "fCameraShakeDistFadeStart")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa200[];
extern "C" void dtor_14176e4e0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140057170() throw(...) {
    AddSetting<GameSettings>(fCameraShakeDistFadeStart_Setting);
    crt_atexit(dtor_14176e4e0);
}
