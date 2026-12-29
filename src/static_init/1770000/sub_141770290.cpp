// name: Setting_fGrabMaxWeightRunning_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9558 is the setting "fGrabMaxWeightRunning")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9558[];

extern "C" void sub_141770290() {
    DestroySetting<GameSettings>(fGrabMaxWeightRunning_Setting);
}
