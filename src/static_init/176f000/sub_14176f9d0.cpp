// name: Setting_fEssentialDeathTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a98 is the setting "fEssentialDeathTime")
// sub_14176f9d0: install SettingT<GameSettingCollection> vftable in global, register via singleton vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9a98;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176f9d0() {
  try {
    DAT_1420a9a98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9a98);
    ((Setting*)&DAT_1420a9a98)->Destroy();
  } catch (...) {
    throw;
  }
}
