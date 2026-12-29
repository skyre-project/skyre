// name: Setting_fTorchLightLevelNight_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8fa0 is the setting "fTorchLightLevelNight")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8fa0[];
extern "C" void dtor_141774a20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061370() throw(...) {
    AddSetting<GameSettings>(fTorchLightLevelNight_Setting);
    atexit(dtor_141774a20);
}
