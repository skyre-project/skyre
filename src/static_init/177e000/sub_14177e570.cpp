// name: Setting_sDiscoveredIngredientEffectEating_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad548 is the setting "sDiscoveredIngredientEffectEating")
#include "types/SettingInit.h"
extern "C" char Setting_sDiscoveredIngredientEffectEating[];

extern "C" void sub_14177e570() {
    DestroySetting<GameSettings>(Setting_sDiscoveredIngredientEffectEating);
}
