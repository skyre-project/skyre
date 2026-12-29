// name: Setting_sVDSGPlate_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adde8 is the setting "sVDSGPlate")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420adde8[];

extern "C" void sub_141788890() {
    DestroySetting<GameSettings>(sVDSGPlate_Setting);
}
