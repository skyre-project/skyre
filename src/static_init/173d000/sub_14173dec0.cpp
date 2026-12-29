// name: Setting_fHealthDataValue6_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077578 is the setting "fHealthDataValue6")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077578[];

extern "C" void sub_14173dec0() {
    DestroySetting<GameSettings>(fHealthDataValue6_Setting);
}
