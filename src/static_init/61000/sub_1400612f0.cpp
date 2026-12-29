// name: Setting_fTorchLightLevelMorning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f88 is the setting "fTorchLightLevelMorning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8f88[];
extern "C" void dtor_1417749d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400612f0() throw(...) {
    AddSetting<GameSettings>(fTorchLightLevelMorning_Setting);
    atexit(dtor_1417749d0);
}
