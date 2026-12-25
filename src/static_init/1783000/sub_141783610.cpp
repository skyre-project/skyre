// name: Setting_sObjectInUse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca50 is the setting "sObjectInUse")
// sub_141783610: static init thunk; sets global Setting vtable, calls singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aca50[];

extern "C" void sub_141783610() {
  try {
    *(void**)DAT_1420aca50 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aca50);
    ((Setting*)DAT_1420aca50)->Destroy();
  } catch (...) {
    throw;
  }
}
