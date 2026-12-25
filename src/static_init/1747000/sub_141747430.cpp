// name: Setting_fCombatSneak1HDaggerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3c0 is the setting "fCombatSneak1HDaggerMult")
// Stores SettingT<GameSettingCollection> vftable into global, invokes getter + vslot 0x10 with it, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b3c0;

namespace {
struct SettingGuard {
  void* p;
  ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141747430() {
  DAT_14207b3c0 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g = { (void*)&DAT_14207b3c0 };
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_14207b3c0);
}
