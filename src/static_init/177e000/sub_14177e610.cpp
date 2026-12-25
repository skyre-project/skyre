// name: Setting_sDisenchant_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0020 is the setting "sDisenchant")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420b0020, calls vfunc+0x10 on the collection, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* DAT_1420b0020;
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177e610() {
  try {
    DAT_1420b0020 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0020);
    ((Setting*)&DAT_1420b0020)->Destroy();
  } catch (...) {
    throw;
  }
}
