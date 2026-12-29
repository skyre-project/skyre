// name: Setting_fSprintStaminaDrainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b68 is the setting "fSprintStaminaDrainMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8b68[];

extern "C" void sub_1417742a0() {
    DestroySetting<GameSettings>(fSprintStaminaDrainMult_Setting);
}
