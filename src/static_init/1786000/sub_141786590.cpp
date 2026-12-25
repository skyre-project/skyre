// name: Setting_sRequirements_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa68 is the setting "sRequirements")
// sub_141786590: stores SettingT<GameSettingCollection> vtable into global, calls singleton vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420afa68;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141786590(void) {
  try {
    DAT_1420afa68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420afa68);
    ((Setting*)&DAT_1420afa68)->Destroy();
  } catch (...) {
    throw;
  }
}
