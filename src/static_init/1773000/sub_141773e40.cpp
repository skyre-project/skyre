// name: Setting_fSmithingConditionFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab48 is the setting "fSmithingConditionFactor")
#include "types/SettingInit.h"
extern "C" char Setting_fSmithingConditionFactor[];

extern "C" void sub_141773e40() {
    DestroySetting<GameSettings>(Setting_fSmithingConditionFactor);
}
