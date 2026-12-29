// name: Setting_fCameraShakeTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aa1a0 is the setting "fCameraShakeTime")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa1a0[];
extern "C" void dtor_14176e670();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400573f0() throw(...) {
    AddSetting<GameSettings>(fCameraShakeTime_Setting);
    atexit(dtor_14176e670);
}
