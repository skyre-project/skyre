// name: Setting_sCurrentLocation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad2f0 is the setting "sCurrentLocation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad2f0[];

extern "C" void sub_14177df30() {
    DestroySetting<GameSettings>(sCurrentLocation_Setting);
}
