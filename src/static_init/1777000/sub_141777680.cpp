// name: Setting_fMagicCasterPCSkillCostMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aad28 is the setting "fMagicCasterPCSkillCostMult")
// sub_141777680: store vtable into DAT_1420aad28, virtual call on sub_1401499e0() result, then sub_140fc2320(&DAT_1420aad28) on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aad28;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420aad28)->Destroy(); }
};
}

extern "C" void sub_141777680() {
  Guard g;
  DAT_1420aad28 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420aad28);
}
