// name: Setting_sEbony_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afb28 is the setting "sEbony")
// Stores SettingT vtable into DAT_1420afb28, dispatches via v0->vt[+0x10], then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afb28;

extern "C" void sub_14177e9d0(void) {
  try {
    DAT_1420afb28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afb28);
    ((Setting*)&DAT_1420afb28)->Destroy();
  } catch (...) {
    throw;
  }
}
