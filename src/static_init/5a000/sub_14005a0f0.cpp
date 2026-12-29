// name: Setting_fGrabMaxWeightRunning_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9558 is the setting "fGrabMaxWeightRunning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9558[];
extern "C" void dtor_141770290();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005a0f0() throw(...) {
    AddSetting<GameSettings>(fGrabMaxWeightRunning_Setting);
    atexit(dtor_141770290);
}
