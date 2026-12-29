// name: Setting_iIngredientUseEffectThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 142076678 is the setting "iIngredientUseEffectThreshold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076678[];
extern "C" void Setting_iIngredientUseEffectThreshold_AtExit();
extern "C" int atexit(void (*)());

extern "C" void sub_140008560() throw(...) {
    AddSetting<GameSettings>(iIngredientUseEffectThreshold_Setting);
    atexit(Setting_iIngredientUseEffectThreshold_AtExit);
}
