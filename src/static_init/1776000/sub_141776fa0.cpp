// name: Setting_fActiveEffectConditionUpdateInterval_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab898 is the setting "fActiveEffectConditionUpdateInterval")
#include "types/SettingInit.h"
extern "C" char Setting_fActiveEffectConditionUpdateInterval[];

extern "C" void sub_141776fa0() {
    DestroySetting<GameSettings>(Setting_fActiveEffectConditionUpdateInterval);
}
