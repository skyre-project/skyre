// name: Setting_fTemperingSkillUseItemValMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aab00 is the setting "fTemperingSkillUseItemValMult")
// sub_141774840: set global vtable slot, virtual-dispatch on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aab00;

extern "C" void sub_141774840(void) {
  try {
    DAT_1420aab00 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420aab00);
    ((Setting*)&DAT_1420aab00)->Destroy();
  } catch (...) {
    throw;
  }
}
