// name: Setting_fHealthDataValue2_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077458 is the setting "fHealthDataValue2")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077458[];

extern "C" void sub_14173dd80() {
    DestroySetting<GameSettings>(fHealthDataValue2_Setting);
}
