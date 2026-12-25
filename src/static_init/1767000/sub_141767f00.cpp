// name: Setting_fKnockbackTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a72f0 is the setting "fKnockbackTime")
// Stores SettingT<GameSettingCollection> vtable into global, dispatches vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a72f0;

extern "C" void sub_141767f00() {
  try {
    DAT_1420a72f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a72f0);
    ((Setting*)&DAT_1420a72f0)->Destroy();
  } catch (...) {
    throw;
  }
}
