// name: Setting_fPlayerMaxResistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9ae0 is the setting "fPlayerMaxResistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9ae0[];

extern "C" void sub_141772f40() {
    DestroySetting<GameSettings>(fPlayerMaxResistance_Setting);
}
