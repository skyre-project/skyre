// name: Setting_iIngredientUseEffectThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076678 is the setting "iIngredientUseEffectThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076678[];

extern "C" void sub_14173c870() {
    DestroySetting<GameSettings>(iIngredientUseEffectThreshold_Setting);
}
