// name: Setting_fHealthDataValue4_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774e8 is the setting "fHealthDataValue4")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420774e8[];

extern "C" void sub_14173de20() {
    DestroySetting<GameSettings>(fHealthDataValue4_Setting);
}
