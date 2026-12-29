// name: Setting_iShockSegmentsPerBolt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab670 is the setting "iShockSegmentsPerBolt")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ab670[];

extern "C" void sub_14177a330() {
    DestroySetting<GameSettings>(iShockSegmentsPerBolt_Setting);
}
