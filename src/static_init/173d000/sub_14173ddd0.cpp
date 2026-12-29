// name: Setting_fHealthDataValue3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420774a0 is the setting "fHealthDataValue3")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420774a0[];

extern "C" void sub_14173ddd0() {
    DestroySetting<GameSettings>(fHealthDataValue3_Setting);
}
