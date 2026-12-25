// name: Setting_iXPRewardPickLock_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9fa8 is the setting "iXPRewardPickLock")
// Stores a vtable into DAT_1420a9fa8, calls the virtual slot +0x10 on the sub_1401499e0 result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9fa8;

extern "C" void sub_141776eb0() {
  try {
    DAT_1420a9fa8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9fa8);
    ((Setting*)&DAT_1420a9fa8)->Destroy();
  } catch (...) {
    throw;
  }
}
