// name: Setting_fItemRepairCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9198 is the setting "fItemRepairCostMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9198[];

extern "C" void sub_141770600() {
    DestroySetting<GameSettings>(DAT_1420a9198);
}
