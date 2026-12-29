// name: Setting_iAIFleeMaxHitCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4440 is the setting "iAIFleeMaxHitCount")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a4440[];

extern "C" void sub_14176ca50() {
    DestroySetting<GameSettings>(iAIFleeMaxHitCount_Setting);
}
