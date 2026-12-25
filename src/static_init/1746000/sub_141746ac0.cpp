// name: Setting_sArmorWeightNone_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afa0 is the setting "sArmorWeightNone")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207afa0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
// sets GameSettingCollection vtable on global, dispatches via vtbl+0x10, then calls sub_140fc2320
extern "C" void sub_141746ac0() {
  try {
    DAT_14207afa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207afa0);
    ((Setting*)&DAT_14207afa0)->Destroy();
  } catch (...) {
    throw;
  }
}
