// name: Setting_fAIUpdateMovementRestrictionsDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a69f0 is the setting "fAIUpdateMovementRestrictionsDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a69f0[];

extern "C" void sub_141761c90() {
    DestroySetting<GameSettings>(fAIUpdateMovementRestrictionsDistance_Setting);
}
