// name: Setting_sDiscoveredIngredientEffectEating_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad548 is the setting "sDiscoveredIngredientEffectEating")
#include "types/SettingInit.h"
extern "C" char Setting_sDiscoveredIngredientEffectEating[];
extern "C" void dtor_14177e570();
extern "C" int atexit(void (*)());

extern "C" void sub_14006fb10() throw(...) {
    AddSetting<GameSettings>(Setting_sDiscoveredIngredientEffectEating);
    atexit(dtor_14177e570);
}
