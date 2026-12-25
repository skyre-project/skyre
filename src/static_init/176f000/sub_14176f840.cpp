// name: Setting_fEnchantingSkillCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa70 is the setting "fEnchantingSkillCostMult")
// sub_14176f840: set global settings vtable, virtual-dispatch on sub_1401499e0 result, then tear down the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aaa70;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420aaa70)->Destroy(); }
};
}

extern "C" void sub_14176f840() {
  Guard g;
  DAT_1420aaa70 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420aaa70);
}
