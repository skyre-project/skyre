// name: Setting_iIngredientUseEffectThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076678 is the setting "iIngredientUseEffectThreshold")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-calls singleton with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076678;

extern "C" void sub_14173c870(void) {
  try {
    DAT_142076678 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142076678);
    ((Setting*)&DAT_142076678)->Destroy();
  } catch (...) {
    throw;
  }
}
