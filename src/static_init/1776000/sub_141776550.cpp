// name: Setting_iPersuasionDemandGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a82f8 is the setting "iPersuasionDemandGold")
// sub_141776550: store SettingT<GameSettingCollection> vtable into global, call getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a82f8[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776550() {
  try {
    *(void**)DAT_1420a82f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a82f8);
    ((Setting*)DAT_1420a82f8)->Destroy();
  } catch (...) {
    throw;
  }
}
