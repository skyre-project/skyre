// name: Setting_sNoText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b61a0 is the setting "sNoText")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the collection, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b61a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141796140(void) {
  try {
    DAT_1420b61a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b61a0);
    ((Setting*)&DAT_1420b61a0)->Destroy();
  } catch (...) {
    throw;
  }
}
